#define LDR_PIN A0
#define LED_PIN D0

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int isikSeviyesi = analogRead(LDR_PIN);
  Serial.println(isikSeviyesi);

  if (isikSeviyesi < 500) {
    digitalWrite(LED_PIN, HIGH);
  } else {
    digitalWrite(LED_PIN, LOW);
  }
  
  delay(100);
}