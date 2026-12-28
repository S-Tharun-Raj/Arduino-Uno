// --- HARDWARE PIN DEFINITIONS ---
#define MIC_PIN A0  // MAX4466 OUT connected to Analog Pin A0

// --- AUDIO SAMPLING VARIABLES ---
const int sampleWindow = 50; // 50ms window to capture the sound wave
unsigned int sample;

void setup() {
  // Open serial communication at 9600 bits per second
  Serial.begin(9600);
}

void loop() {
  unsigned long startMillis = millis(); 
  unsigned int signalMax = 0;
  unsigned int signalMin = 1024;

  // Listen to the mic for 50 milliseconds to catch the wave's peaks
  while (millis() - startMillis < sampleWindow) {
    sample = analogRead(MIC_PIN);
    
    // Toss out erroneous readings above the 10-bit ADC limit
    if (sample < 1024) {  
      if (sample > signalMax) {
        signalMax = sample;  // Save the highest peak
      } else if (sample < signalMin) {
        signalMin = sample;  // Save the lowest dip
      }
    }
  }

  // Calculate the peak-to-peak amplitude (The "Volume")
  unsigned int peakToPeak = signalMax - signalMin;
  
  // Print the volume to the Serial Monitor / Serial Plotter
  Serial.println(peakToPeak);
  delay(500);
}