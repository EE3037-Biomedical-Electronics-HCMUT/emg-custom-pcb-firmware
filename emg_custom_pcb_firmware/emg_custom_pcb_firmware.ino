const int emgPin = A0;
void setup() {
  Serial.begin(9600);
  pinMode(emgPin, INPUT);
}

void loop() {
    int rawValue = analogRead(emgPin);
  Serial.println(rawValue);
  delay(10);
};