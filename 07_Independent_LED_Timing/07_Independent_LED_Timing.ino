
const int RED = 8;
const int GREEN = 9;

unsigned long previousRed = 0;
unsigned long previousGreen = 0;

bool redState = false;
bool greenState = false;

void setup()
{
    pinMode(RED, OUTPUT);
    pinMode(GREEN, OUTPUT);

    digitalWrite(RED, LOW);
    digitalWrite(GREEN, LOW);
}

void loop()
{
    unsigned long now = millis();

    if (now - previousRed >= 500)
    {
        previousRed = now;
        redState = !redState;

        digitalWrite(RED, redState ? HIGH : LOW);
    }

    if (now - previousGreen >= 1000)
    {
        previousGreen = now;
        greenState = !greenState;

        digitalWrite(GREEN, greenState ? HIGH : LOW);
    }
}
