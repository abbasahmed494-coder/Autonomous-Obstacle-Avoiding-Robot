#include <Arduino.h>

// PlatformIO declarations for the supplied Arduino sketch.
float getDistance();
void moveForward(int speedValue);
void moveBackward(int speedValue);
void turnRight(int speedValue);
void stopRobot();


// Autonomous Obstacle Avoiding Robot
// Arduino Uno + HC-SR04 + H-bridge motor driver (diagram appears to show L293D)

const int trigPin = 9;
const int echoPin = 10;

// Left motor
const int ENA = 5;
const int IN1 = 2;
const int IN2 = 3;

// Right motor
const int ENB = 6;
const int IN3 = 4;
const int IN4 = 7;

long duration;
float distance;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  stopRobot();
}

void loop() {
  distance = getDistance();

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance > 30) {
    moveForward(160);
  }
  else if (distance >= 20) {
    moveForward(100);
  }
  else {
    stopRobot();
    delay(300);

    moveBackward(150);
    delay(500);

    stopRobot();
    delay(200);

    turnRight(150);
    delay(600);

    stopRobot();
    delay(200);
  }

  delay(100);
}

float getDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    return 0;
  }

  return duration * 0.0343 / 2;
}

void moveForward(int speedValue) {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  analogWrite(ENA, speedValue);
  analogWrite(ENB, speedValue);
}

void moveBackward(int speedValue) {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  analogWrite(ENA, speedValue);
  analogWrite(ENB, speedValue);
}

void turnRight(int speedValue) {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  analogWrite(ENA, speedValue);
  analogWrite(ENB, speedValue);
}

void stopRobot() {
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);
}