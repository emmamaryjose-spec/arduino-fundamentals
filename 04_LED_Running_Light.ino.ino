const int leds[] = {8, 9, 10};

void setup()
{
    for (int i = 0; i < 3; i++)
    {
        pinMode(leds[i], OUTPUT);
        digitalWrite(leds[i], LOW);
    }
}

void loop()
{
    for (int i = 0; i < 3; i++)
    {
        digitalWrite(leds[i], HIGH);
        delay(500);
        digitalWrite(leds[i], LOW);
    }
}

