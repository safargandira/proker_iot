#define BLYNK_TEMPLATE_ID "${{ BLYNK_TEMPLATE_ID }}"
#define BLYNK_TEMPLATE_NAME "${{ BLYNK_TEMPLATE_NAME }}"
#define BLYNK_AUTH_TOKEN "${{ BLYNK_AUTH_TOKEN }}"

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

//#define RELAY_PIN D1

char ssid[] = "${{ }}"; //nama wifi
char pass[] = "${{ }}"; //pass wifi

void sendSensor()
{
  int POT = analogRead(A0);
  Blynk.virtualWrite(V4, POT);
  
  if (POT > 1000){
  Serial.println("nilai: " + String(POT) + " KERING"); //ke serial monitor
  Blynk.virtualWrite(V5, "KERING");
  }
  
  else if (POT>600&&POT<1000){
  Serial.println("nilai: " + String(POT) + " NORMAL");
  Blynk.virtualWrite(V5, "NORMAL");
  }
  
  else if (POT<600){
  Serial.println("nilai: " + String(POT) + " BASAH");
  Blynk.virtualWrite(V5, "BASAH");
  }
}

void setup()
{
  Serial.begin(9600);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
  Serial.println("ESP START");
}

void loop()
{
  Blynk.run();
  sendSensor();
  delay(1000);
}