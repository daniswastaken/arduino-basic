#include <Arduino.h>

int LED = 13;

void setup()
{
	// put your setup code here, to run once:
	pinMode(LED, OUTPUT);
}

void loop()
{
	// put your main code here, to run repeatedly:
	delay(150);
	digitalWrite(13, HIGH);
	delay(150);
	digitalWrite(13, LOW);
}
