const int BUTTON_PIN = 2;
const int LED_PIN = 8;

bool ledstate = false;
int previousstate = HIGH ;

void setup()
{
    pinMode(BUTTON_PIN,INPUT_PULLUP);
    pinMode(LED_PIN,OUTPUT);
}

void loop()
{
    int currentstate = digitalRead(BUTTON_PIN)
    if (previousstate == HIGH && currentstate == LOW)
    {
        ledstate =!ledstate;
        digitalWrite(LED_PIN,ledstate);
    }
    previousstate = currentstate;
}
