ash#include <Stepper.h>

const int steps = 2048;
Stepper motor(steps, 8, 10, 9, 11);

// ultrasonic pins
int trig = 6;
int echo = 7;

// LEDs
int red = 3;
int green = 4;

long duration;
int distance;

void setup()
{
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);

  digitalWrite(red, HIGH);   // start with red ON
  digitalWrite(green, LOW);

  motor.setSpeed(10);
}

void loop()
{
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  duration = pulseIn(echo, HIGH);
  distance = duration * 0.034 / 2;

  if(distance < 20)
  {
    digitalWrite(red, LOW);
    digitalWrite(green, HIGH);

    motor.step(1024);   // rotate motor
    delay(2000);
  }
}