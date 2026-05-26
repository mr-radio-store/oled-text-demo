/*
0.96" I2C OLED Display

Wire Connections (I2C):
    VCC of OLED → 5V (or 3.3V depending on your OLED display) on Arduino
    GND of OLED → GND on Arduino
    SCL of OLED → A5 (on Arduino Uno, Nano) or Pin 21 (on Mega) for the I2C clock
    SDA of OLED → A4 (on Arduino Uno, Nano) or Pin 20 (on Mega) for the I2C data

***    
Software Setup:
    Install the Adafruit SSD1306 and Adafruit GFX libraries:
        Open the Arduino IDE.
        Go to Sketch > Include Library > Manage Libraries.
        Search for Adafruit SSD1306 and Adafruit GFX.
        Install both libraries.
    Use the following code to display some text on the OLED screen:
    The expected result of running the provided Arduino code for the OLED 0.96-inch display 
    is that the display will show the message "Hello, World!" in white text on a black 
    background. Here’s a breakdown of what will happen
***
*/


#include <Wire.h>              // Include the Wire library for I2C communication
#include <Adafruit_GFX.h>       // Include the Adafruit GFX library
#include <Adafruit_SSD1306.h>   // Include the Adafruit SSD1306 OLED library

// OLED display I2C address (usually 0x3C or 0x3D)
#define SCREEN_WIDTH 128        // OLED display width, in pixels
#define SCREEN_HEIGHT 64        // OLED display height, in pixels
#define OLED_RESET    -1        // Reset pin (not needed with I2C)
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {
  // Initialize the OLED display
  if (!display.begin(SSD1306_I2C_ADDRESS, OLED_RESET)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;);  // Infinite loop if display initialization fails
  }

  display.display();           // Initialize display with all pixels turned off
  delay(2000);                 // Pause for 2 seconds to show the startup screen

  display.clearDisplay();      // Clear the display buffer
  display.setTextSize(1);      // Set text size (1 is the smallest size)
  display.setTextColor(SSD1306_WHITE);  // Set text color to white
  display.setCursor(0, 0);     // Set the cursor position (x=0, y=0)
  display.print(F("Hello, World!"));
  display.display();           // Display the text
}

void loop() {
  // You can add dynamic content here, like updating the screen regularly
}
