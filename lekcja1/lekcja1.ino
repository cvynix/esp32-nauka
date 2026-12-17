const int LED_PIN = 4;
unsigned long lastToggle = 0;  
bool ledOn = false;
unsigned long lastPrint = 0;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  unsigned long now = millis();

  if (now - lastToggle >= 500) {
    ledOn = !ledOn;
    digitalWrite(LED_PIN,ledOn);
    lastToggle = now;
  }
  if(now - lastPrint >= 2000){
    Serial.print("Seconds since start: ");
    Serial.println(now/1000);
    lastPrint = now;
  } 
}