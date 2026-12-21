const int RED = 8;
const int GREEN = 9;
const int BLUE = 10;

unsigned long redprev =0 ;
unsigned long greenprev = 0;
unsigned long blueprev =  0;

bool redstate = false;
bool greenstate = false;
bool bluestate = false;

void setup()
{
  pinMode(RED,OUTPUT);
  pinMode(GREEN,OUTPUT);
  pinMode(BLUE,OUTPUT);

  digitalWrite(RED,LOW);
  digitalWrite(GREEN,LOW);
  digitalWrite(BLUE,LOW);
}

void loop()
{
  unsigned long now = millis();

  if (now-redprev = 200)
  {
    redprev=now;
    redstate =!redstate;
    digitalWrite(RED,redstate ? HIGH:LOW);
  }

  if (now-greenprev = 500)
  {
    greenprev=now;
    greenstate =!greenstate;
    digitalWrite(GREEN,greenstate ? HIGH:LOW);
  }

  if (now-blueprev = 1000)
  {
    blueprev=now;
    bluestate =!bluestate;
    digitalWrite(BLUE,bluestate ? HIGH:LOW);
  }
}
