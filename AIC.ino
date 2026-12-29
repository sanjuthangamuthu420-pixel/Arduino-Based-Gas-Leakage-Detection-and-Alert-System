#include <Servo.h>

Servo myServo;

int gasSensor = A0;
int servoPin = 9;
int buzzer = 8;
int led = 7;
int fan = 8;

int threshold = 25;

void setup() {
  myServo.attach(servoPin);

  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  pinMode(fan, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int gasValue = analogRead(gasSensor);

  Serial.println(gasValue);

  if (gasValue > threshold) {
    myServo.write(90);
    digitalWrite(buzzer, HIGH);
    digitalWrite(led, HIGH);
    digitalWrite(fan, HIGH);
  }
  else {
    myServo.write(0);
    digitalWrite(buzzer, LOW);
    digitalWrite(led, LOW);
    digitalWrite(fan, LOW);
  }

  delay(500);
}