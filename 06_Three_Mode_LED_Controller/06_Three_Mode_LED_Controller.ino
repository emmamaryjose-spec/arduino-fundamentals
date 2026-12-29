const int BUTTON_PIN = 2;
const int leds[] = {8,9,10};

int mode = 0;
int previousstate = HIGH;

void setup()
{
  pinMode(BUTTON_PIN,INPUT_PULLUP);
  
  for (int i=0;i<3,i++)
  {
    pinMode(leds[i],OUTPUT);
    digitalWrite(leds[i],LOW);
  }
  digitalWrite(leds[0],HIGH);
}

void loop()
{
  int currentstate = digitalRead(BUTTON_PIN);
  if(previousstate == HIGH && currentstate == LOW)
  {
    digitalWrite(leds[mode],LOW);
    mode=(mode+1)%3;
    digitalWrite(leds[mode],HIGH);
  }
  previousstate = currentstate;
}
