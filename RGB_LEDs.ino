#include <FastLED.h>

#define LED_PIN     6
#define NUM_LEDS    10   

CRGB leds[NUM_LEDS];

void setup() {
  delay(2000); 
  FastLED.addLeds<WS2812B, LED_PIN, GRB>(leds, NUM_LEDS).setCorrection(TypicalLEDStrip);
  
  // CRITICAL ENGINEERING SAVE: 400mA LIMIT
  FastLED.setMaxPowerInVoltsAndMilliamps(5, 400); 
  
  FastLED.clear();
  FastLED.show();
}

void loop() {
 // fill_solid(leds, NUM_LEDS, CRGB(50, 0, 0)); // Dim Red
  //FastLED.show();
  //delay(1000);

  //fill_solid(leds, NUM_LEDS, CRGB(0, 50, 0)); // Dim Green
  //FastLED.show();
  //delay(1000);

  fill_solid(leds, NUM_LEDS, CRGB(0, 0, 50)); // Dim Blue
  FastLED.show();
  delay(1000);

  FastLED.clear();
  FastLED.show();
  delay(1000);
}