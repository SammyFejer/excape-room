#include <Servo.h> // Brings in the servo library



Servo myservo;  // create servo object to control a servo
void setup() {

  myservo.attach(9);  // attaches the servo on pin 9 to the servo object

}



void loop() {

  myservo.write(0); //Writes it to 0 degrees

  delay(500);

  myservo.write(20); //Writes it to 20 degrees

  delay(500);

}