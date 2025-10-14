// Ultrasonic sensor library
#include <Ultrasonic.h>

// Bottom sensor pins
#define pinSensor1 33
#define pinSensor2 32

// Ultrasonic sensor pins
#define PIN_TRIGGER 25
#define PIN_ECHO 26

// Motor A
int motor1Pin1 = 22;
int motor1Pin2 = 21;
int enable1Pin = 19;

// Motor B
int motor1Pin3 = 18; 
int motor1Pin4 = 5;  
int enable1Pin2 = 17;  

// Distance variable
unsigned int distance = 0;

// Initialize the ultrasonic sensor with defined pins
Ultrasonic ultrasonic(PIN_TRIGGER, PIN_ECHO);

// PWM configuration
const int freq = 30000;
const int pwmChannel = 0;
const int resolution = 8;
int dutyCycle = 200;

void setup() {
  pinMode(pinSensor1, INPUT);
  pinMode(pinSensor2, INPUT);
  Serial.begin(115200);

  // Configure output pins
  pinMode(motor1Pin1, OUTPUT);
  pinMode(motor1Pin2, OUTPUT);
  pinMode(enable1Pin, OUTPUT);

  pinMode(motor1Pin3, OUTPUT);
  pinMode(motor1Pin4, OUTPUT);
  pinMode(enable1Pin2, OUTPUT);
  
  // Configure LEDC PWM
  ledcAttachChannel(enable1Pin, freq, resolution, pwmChannel);
  ledcAttachChannel(enable1Pin2, freq, resolution, pwmChannel);

  Serial.begin(115200);

  // Print motor test message
  Serial.print("Testing DC Motor...");
}

void loop() {
  int sensor1Read = digitalRead(pinSensor1);
  int sensor2Read = digitalRead(pinSensor2);

  distance = getDistance();

  // Display sensor readings
  Serial.print("Sensor1 reading: ");
  Serial.println(sensor1Read);
  Serial.print("Sensor2 reading: ");
  Serial.println(sensor2Read);
  Serial.print("Ultrasonic reading: ");
  Serial.println(distance);

  if (distance > 15) {
    if (sensor1Read == HIGH && sensor2Read == HIGH) {
      goForward();
    }
    else if (sensor1Read == LOW && sensor2Read == HIGH) {
      turnLeft();
    }
    else if (sensor1Read == HIGH && sensor2Read == LOW) {
      turnRight();
    }
    else {
      stopCar();
    }
  } else {
    goBack();
    delay(1000);

    turnRight();
    delay(1000);
  }

  ledcWrite(enable1Pin, dutyCycle);   
  ledcWrite(enable1Pin2, dutyCycle);
}

// Reads the current distance measured by the sensor
int getDistance() {
  // Read sensor data (in cm)
  int distanceCM;
  long microsec = ultrasonic.timing();
  distanceCM = ultrasonic.convert(microsec, Ultrasonic::CM);

  return distanceCM;
}

// Stop the car
int stopCar() {
  Serial.println("Stopped");
  digitalWrite(motor1Pin1, LOW);
  digitalWrite(motor1Pin2, LOW);

  digitalWrite(motor1Pin3, LOW);
  digitalWrite(motor1Pin4, LOW);
}

// Move forward
int goForward() {
  Serial.println("Going Forward");
  digitalWrite(motor1Pin1, HIGH);
  digitalWrite(motor1Pin2, LOW);

  digitalWrite(motor1Pin3, HIGH);
  digitalWrite(motor1Pin4, LOW);
}

// Move backward
int goBack() {
  Serial.println("Going Back");
  digitalWrite(motor1Pin1, LOW);
  digitalWrite(motor1Pin2, HIGH);

  digitalWrite(motor1Pin3, LOW);
  digitalWrite(motor1Pin4, HIGH);
}

// Turn right
int turnRight() {
  Serial.println("Turning Right");
  digitalWrite(motor1Pin1, LOW);
  digitalWrite(motor1Pin2, LOW);

  digitalWrite(motor1Pin3, HIGH);
  digitalWrite(motor1Pin4, LOW);
}

// Turn left
int turnLeft() {
  Serial.println("Turning Left");
  digitalWrite(motor1Pin1, HIGH);
  digitalWrite(motor1Pin2, LOW);

  digitalWrite(motor1Pin3, LOW);
  digitalWrite(motor1Pin4, LOW);
}
