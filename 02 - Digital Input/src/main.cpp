#include <Arduino.h>

int RED = 13;
int YELLOW = 12;

int RB = 16;
int YB = 15;

void setup() {
	pinMode(RED, OUTPUT);
	pinMode(YELLOW, OUTPUT);

    // Using only INPUT gonna resulting in floating
    // value based on the voltage provided to that pin
    // thus resulting in unpredictable behavior
	pinMode(RB, INPUT);

    // Instead use INPUT_PULLUP so the result are more
    // predictable
	pinMode(YB, INPUT_PULLUP);

    digitalWrite(RED, LOW);
    digitalWrite(YELLOW, LOW);
}

void loop() {
    int RBs = digitalRead(RB);
    int YBs = digitalRead(YB);

    if (RBs == LOW) {
        digitalWrite(RED, LOW);
    } else {
        digitalWrite(RED, HIGH);
    }

    if (YBs == LOW) {
        digitalWrite(YELLOW, HIGH);
    } else {
        digitalWrite(YELLOW, LOW);
    }
}
