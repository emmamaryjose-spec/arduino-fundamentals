unsigned long previoustime = 0;
int adcvalue = 0;

void setup()
{
  Serial.begin(115200);
}

void loop()
{
  unsigned long currenttime = millis();
  if(currenttime - previoustime >= 10)
  {
    adcvalue = analogRead(A0);
    previoustime = currenttime;
    Serial.println(adcvalue);
  }
    

}
