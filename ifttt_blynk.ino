#define BLYNK_TEMPLATE_ID "TMPL3J3micMAb"
#define BLYNK_TEMPLATE_NAME "Reyansh"
#define BLYNK_AUTH_TOKEN "vO4B2Sa99Q9T6ZQwSJDb9ATyYfDiRqz1"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>

// WiFi credentials
char auth[] = BLYNK_AUTH_TOKEN;

char ssid[] = "reyansh";
char pass[] = "reyansh2212";

// Pin connected to the LED
const int ledPin = 2;

#define BLYNK_TEMPLATE_ID "TMPL3J3micMAb"
#define BLYNK_TEMPLATE_NAME "Reyansh"
#define BLYNK_AUTH_TOKEN "vO4B2Sa99Q9T6ZQwSJDb9ATyYfDiRqz1"

void setup()
{
  // Initialize serial port
  Serial.begin(115200);

  // Connect to WiFi network
  Blynk.begin(auth, ssid, pass);

  // Set the LED pin as an output
  pinMode(ledPin, OUTPUT);
}

void loop()
{
  // Run Blynk background tasks
  Blynk.run();
}

// Blynk virtual pin handler
BLYNK_WRITE(V0)
{
  int value = param.asInt(); 
  value ?  digitalWrite(ledPin, HIGH) :  digitalWrite(ledPin, LOW);
}
