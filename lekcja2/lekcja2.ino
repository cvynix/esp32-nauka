const int LED_PIN = 4;

const int BUTTON_PIN = 15;
bool ledOn = false;
int lastButtonState = HIGH;


void setup(){
  
  pinMode(LED_PIN,OUTPUT);

  pinMode(BUTTON_PIN,INPUT_PULLUP);
}

void loop(){
  digitalRead(BUTTON_PIN);
  int buttonState = digitalRead(BUTTON_PIN);

  if(buttonState == LOW && lastButtonState == HIGH)
  {
    ledOn = !ledOn;
  }
    digitalWrite(LED_PIN,ledOn);
    lastButtonState = buttonState;

}