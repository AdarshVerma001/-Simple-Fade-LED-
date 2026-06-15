void setup()
{
  Serial.begin(9600);
  pinMode(11,OUTPUT);
}
void loop()
{
  int i;
  for(i=0;i<=255;i++)
  {
    analogWrite(11,i);
    Serial.println(i);
    delay(50);
  }
}
