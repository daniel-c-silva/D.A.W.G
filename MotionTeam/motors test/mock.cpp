// you guys aleardy saw how this works.

int ENA = 10;
int IN1 = 9;
int IN2 = 8;

int ENB = 3;
int IN3 = 4;
int IN4 = 5;

void setup() {
    pinMode(ENA, OUTPUT);
    pinMode(IN1, OUTPUT);
    pinMode(IN2, OUTPUT);
}

void loop() {
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);
    analogWrite(ENA, 190);
    analogWrite(ENA, 190);

    delay(5000); // Delay for(5000 milliseconds


    analogWrite(ENA, 0);
    analogWrite(ENB, 0);
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
}
