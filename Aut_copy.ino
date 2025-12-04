#include <Wire.h>
#include <Servo.h>
#include <DS3231.h>

DS3231 clock;
RTCDateTime dt;
Servo myservo;

void setup() {

  Serial.begin(9600);

  clock.begin();

  // Set sketch compiling time

  clock.setDateTime(__DATE__, __TIME__);

  myservo.attach(9);
}

void loop() {
  dt = clock.getDateTime();
  Serial.println("Feeding the Fish now . . . ");
  Serial.print(dt.year);
  Serial.print("-");
  Serial.print(dt.month);
  Serial.print("-");
  Serial.print(dt.day);
  Serial.print(" ");
  Serial.print(dt.hour);
  Serial.print(":");
  Serial.print(dt.minute);
  Serial.print(":");
  Serial.print(dt.second);
  Serial.println("");
  myservo.write(0);
  delay(300);
  myservo.write(45);
  delay(300);
  Serial.println("Happy Fish . . .");
  delay(5000);
}






