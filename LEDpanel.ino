#include <FastLED.h>

#define NUM_LEDS 256
#define DATA_PIN 12

CRGB leds[NUM_LEDS];

//array lists for pattern 1
int blueLEDs[] = {7,6,14,8,23,24,39,38,35,40,41,55,56,71,72,87,83,88,103,104,119,120,135,136,142,152,167,183,184,185,199,200,215,216,218,231,232,238,247.248,32,47,46,70,90,94,117,161,203,208};
int orangeLEDs[] = {138,139,151,105,149,148,147,153,154,165,166,168,169,170,180,188};
int yellowLEDs[] = {4,17,54,50,78 ,115,112,127,137,190,214,217,243,240};

//array lists for pattern 2
int blue2LEDs[] = {7,8,9,23,24,30,39,40,55,56,57,71,72,81,83,103,119,120,135,136,151,152,155,161,167,168,183,184,185,199,198,193,215,216,231,232,247,245,248,254,3,44,51,112,127,134,208,212,223,237};
int orange2LEDs[] = {74,75,83,84,85,86,87,89,90,101,102,104,105,106,116,124};
int yellow2LEDs[] = {5,1,28,31,41,60,63,97,132,139,175,169,217,227,239};

//array lists for pattern 3
int blue3LEDs[] = {8,23,18,39,40,55,56,57,71,72,63,87,88,103,104,92,119,114,120,122,135,136,151,145,152,167,168,183,179,176,184,199,200,215,214,216,217,231,232,247,248,240,245,210,153,160,130,100,74,68,80,31,32};
int orange3LEDs[] = {3,4,5,6,7,9,10,21,22,24,26,25,36,44};
int yellow3LEDs[] = {14,20,33,41,66,85,97,106,127,128,134,148,181,190,204,213,224};

//array lists for pattern 4
int blue4LEDs[] = {7,8,23,24,39,40,55,56,71,72,87,88,103,104,119,120,135,151,152,167,168,183,184,199,200,215,216,231,247,248,244,3,17,25,26,45,68,79,86,99,110,116,121,144,157,165,179,196,192,207,214,222,255};
int orange4LEDs[] = {232,233,234,235,236,229,228,246,250};
int yellow4LEDs[] = {4,22,30,49,59,63,91,105,112,139,142,145,169,178,224,252};

//array lists for pattern 5
int blue5LEDs[] = {7,6,3,14,8,23,24,39,38,35,40,41,55,56,48,63,69,71,72,87,83,88,103,104,119,120,135,136,142,183,152,167,184,185,161,199,200,215,216,218,211,231,232,238,247,248,251,252};
int orange5LEDs[] = {138,139,151,150,149,148,147,153,154,166,165,168,169,170,180,188};
int yellow5LEDs[] = {25,21,12,46,86,118,109,158,201,207,230,225};
int redLEDs[] = {115,114,123,124,131,130};

//array lists for pattern 6
int blue6LEDs[] = {6,7,8,23,24,25,35,42,40,55,56,71,72,87,88,67,91,103,104,119,120,135,136,152,167,183,184,199,200,201,215,216,219,222,231,232,234,243,247,248,249};
int orange6LEDs[] = {138,139,147,148,149,150,151,153,154,165,166,170,169,168,180,188};
int yellow6LEDs[] = {1,27,73,76,106,125,164,204,217,240,250};
int pinkLEDs[] = {16,17,18,31,32,33,34,47,48,49,50,64,65,66,77,79,80,82,96,97,98,111,112,114,127,126,141,142,143,144,157,159,160,161,176,190,189,193,194,207};

//array lists for pattern 7
int blue7LEDs[] = {6,7,14,15,23,24,37,39,40,55,56,71,72,87,88,103,104,98,116,118,119,120,135,151,152,167,183,184,185,193,199,200,215,214,216,219,221,230,233,231,232,247,248,254,255,238};
int orange7LEDs[] = {138,139,147,148,149,150,151,153,154,165,166,170,169,168,180,188};
int yellow7LEDs[] = {2,5,16,38,61,84,114,145,197,209,224,236,249};
int pink2LEDs[] = {34,32,46,50,48,65,78,93,94,95,96,111,110,109,112,127,126,125,141,142,143,144,159,158,157};
int greenLEDs[] = {70,73,74,86,85,89,90,102};
int goldLEDs[] = {84,61};


void setup() {
  delay(1000);
  FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  FastLED.setBrightness(30);
  delay(500);
}

void setLEDColors(int* LEDs, int numLEDs, CRGB color) {
  for (int i = 0; i < numLEDs; i++) {
    leds[LEDs[i]] = color;
  }
}

void loop() {
  // Set pattern one
  setLEDColors(blueLEDs, sizeof(blueLEDs) / sizeof(blueLEDs[0]), CRGB(101, 219, 235));
  setLEDColors(orangeLEDs, sizeof(orangeLEDs) / sizeof(orangeLEDs[0]), CRGB(247, 146, 52));
  setLEDColors(yellowLEDs, sizeof(yellowLEDs) / sizeof(yellowLEDs[0]), CRGB(245, 288, 156));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

  // Set pattern two
  setLEDColors(blue2LEDs, sizeof(blue2LEDs) / sizeof(blue2LEDs[0]), CRGB(101, 219, 235));
  setLEDColors(orange2LEDs, sizeof(orange2LEDs) / sizeof(orange2LEDs[0]), CRGB(247, 146, 52));
  setLEDColors(yellow2LEDs, sizeof(yellow2LEDs) / sizeof(yellow2LEDs[0]), CRGB(245, 288, 156));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

   // Set pattern three
  setLEDColors(blue3LEDs, sizeof(blue3LEDs) / sizeof(blue3LEDs[0]), CRGB(101, 219, 235));
  setLEDColors(orange3LEDs, sizeof(orange3LEDs) / sizeof(orange3LEDs[0]), CRGB(247, 146, 52));
  setLEDColors(yellow3LEDs, sizeof(yellow3LEDs) / sizeof(yellow3LEDs[0]), CRGB(245, 288, 156));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

   // Set pattern four
  setLEDColors(blue4LEDs, sizeof(blue4LEDs) / sizeof(blue4LEDs[0]), CRGB(101, 219, 235));
  setLEDColors(orange4LEDs, sizeof(orange4LEDs) / sizeof(orange4LEDs[0]), CRGB(247, 146, 52));
  setLEDColors(yellow4LEDs, sizeof(yellow4LEDs) / sizeof(yellow4LEDs[0]), CRGB(245, 288, 156));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

   // Set pattern five
  setLEDColors(blue5LEDs, sizeof(blue5LEDs) / sizeof(blue5LEDs[0]), CRGB(101, 219, 235));
  setLEDColors(orange5LEDs, sizeof(orange5LEDs) / sizeof(orange5LEDs[0]), CRGB(247, 146, 52));
  setLEDColors(yellow5LEDs, sizeof(yellow5LEDs) / sizeof(yellow5LEDs[0]), CRGB(245, 288, 156));
  setLEDColors(redLEDs, sizeof(redLEDs) / sizeof(redLEDs[0]), CRGB(245, 149, 238));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

  // Set pattern six
  setLEDColors(blue6LEDs, sizeof(blue6LEDs) / sizeof(blue6LEDs[0]), CRGB(101, 219, 235));
  setLEDColors(orange6LEDs, sizeof(orange6LEDs) / sizeof(orange6LEDs[0]), CRGB(247, 146, 52));
  setLEDColors(yellow6LEDs, sizeof(yellow6LEDs) / sizeof(yellow6LEDs[0]), CRGB(245, 288, 156));
  setLEDColors(pinkLEDs, sizeof(pinkLEDs) / sizeof(pinkLEDs[0]), CRGB(224, 144, 190));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

  // Set pattern seven
  setLEDColors(blue7LEDs, sizeof(blue7LEDs) / sizeof(blue7LEDs[0]), CRGB(101, 219, 235));
  setLEDColors(orange7LEDs, sizeof(orange7LEDs) / sizeof(orange7LEDs[0]), CRGB(247, 146, 52));
  setLEDColors(yellow7LEDs, sizeof(yellow7LEDs) / sizeof(yellow7LEDs[0]), CRGB(245, 288, 156));
  setLEDColors(pink2LEDs, sizeof(pink2LEDs) / sizeof(pink2LEDs[0]), CRGB(224, 144, 190));
  setLEDColors(greenLEDs, sizeof(greenLEDs) / sizeof(greenLEDs[0]), CRGB(34, 177, 76));
  setLEDColors(goldLEDs, sizeof(goldLEDs) / sizeof(goldLEDs[0]), CRGB(225, 194, 14));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();
}
