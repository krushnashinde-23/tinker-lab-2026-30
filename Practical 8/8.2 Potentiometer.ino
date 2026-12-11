
#define LED 9
#define KNOB A0

void setup()
{
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  int val = analogRead(KNOB);
  int ledPower = map(val, 0, 1023, 0, 255);

  String stringOne = "Sensor value: ";
  Serial.println(stringOne + ledPower);

  analogWrite(LED, ledPower);
}
