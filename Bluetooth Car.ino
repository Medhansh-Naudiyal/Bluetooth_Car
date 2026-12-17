#include "AFMotor_R4.h"
#include <SoftwareSerial.h>

SoftwareSerial BT(A2, A3);  // RX, TX

AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);

void setup() {
  BT.begin(9600);

  motor1.setSpeed(255);
  motor2.setSpeed(255);
  motor3.setSpeed(255);
  motor4.setSpeed(255);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
}

void stopAll() {
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  motor3.run(RELEASE);
  motor4.run(RELEASE);
}

void loop() {
  if (BT.available()) {
    char cmd = BT.read();

    if (cmd == 'F') {
      motor1.run(FORWARD);
      motor2.run(FORWARD);
      motor3.run(FORWARD);
      motor4.run(FORWARD);
    }

    else if (cmd == 'B') {
      motor1.run(BACKWARD);
      motor2.run(BACKWARD);
      motor3.run(BACKWARD);
      motor4.run(BACKWARD);
    }

    else if (cmd == 'L') {
      
      motor1.run(FORWARD);
      motor2.run(FORWARD);
    }

    else if (cmd == 'R') {
      
      motor3.run(FORWARD);
      motor4.run(FORWARD);
    }

    else if (cmd == 'S') {
      stopAll(); }

    else if (cmd == 'Y') {
      digitalWrite(9, HIGH);
      delay(2000);
      digitalWrite(9, HIGH);
    }
    else if (cmd == 'X'){
      digitalWrite(10, HIGH); }

    else if (cmd == 'x') {
      digitalWrite(10, LOW);  }
    
  }
}
