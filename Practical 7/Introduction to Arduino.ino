Aim: To study Arduino Uno architecture, IDE, digital and analog I/O pins, and analyze the behavior of basic electronic components through LED and push-button interfacing.

int red = 12;
int green = 13;
int pb = 7;

void setup()
{
    pinMode(red, OUTPUT);
    pinMode(green, OUTPUT);
}

void loop()
{
    int buttonstatus = digitalRead(pb);

    if (buttonstatus == HIGH) {
        digitalWrite(red, HIGH);
        digitalWrite(green, LOW);
        delay(1000);
    }
    else {
        digitalWrite(red, LOW);
        digitalWrite(green, HIGH);
        delay(1000);
    }
}
