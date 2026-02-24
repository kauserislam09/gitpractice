/*/
const int irSensorPin = 2;

void setup() {
  Serial.begin(9600);
  pinMode(irSensorPin, INPUT);
}

void loop() {
  int value = digitalRead(irSensorPin);
  Serial.println(value);
  delay(200);
}*/

// IR Sensor Obstacle Detection System

const int irSensorPin = 2;  
const int irSensorPin2 = 4;
const int ledPin = 8;      

void setup() {
  pinMode(irSensorPin, INPUT);
  pinMode(irSensorPin2, INPUT);

  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
  Serial.println("IR Obstacle Detection System Started");
}

void loop() {
  int sensorValue = digitalRead(irSensorPin);
  int sensorValue2 = digitalRead(irSensorPin2);


  if (sensorValue == HIGH || sensorValue2 == LOW) {  
    digitalWrite(ledPin, HIGH);
    Serial.println("Obstacle Detected!");
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println("No Obstacle");
  }

  delay(1000); 
}

