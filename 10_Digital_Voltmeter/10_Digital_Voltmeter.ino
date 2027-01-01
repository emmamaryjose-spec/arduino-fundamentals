const int POT_PIN = A0;

void setup()
{
    Serial.begin(9600);
}

void loop()
{
    int adcValue = analogRead(POT_PIN);

    Serial.println(adcValue);

    delay(100);
}
