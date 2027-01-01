const int led1 = 13;
const int led2 = 8;

unsigned long previousTime1 = 0;
unsigned long previousTime2 = 0;

const unsigned long interval1 = 500;
const unsigned long interval2 = 1500;

int ledState1 = LOW;
int ledState2 = LOW;

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
}

void loop() {

  unsigned long currentTime = millis();

  // LED 1: Blinks every 500 ms
  if (currentTime - previousTime1 >= interval1) {
    previousTime1 = currentTime;

    ledState1 = !ledState1;
    digitalWrite(led1, ledState1);
  }

  // LED 2: Blinks every 1500 ms
  if (currentTime - previousTime2 >= interval2) {
    previousTime2 = currentTime;

    ledState2 = !ledState2;
    digitalWrite(led2, ledState2);
  }
}

