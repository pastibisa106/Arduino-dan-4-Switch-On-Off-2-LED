//program ini dibuat tgl 16 Desember 2018 oleh Rafiqul

const int buttonPinOnAll   = 13;
const int buttonPinLed1    = 12;
const int buttonPinLed2    = 11;
const int buttonPinOffAll  = 10;
const int ledPin1 = 2;
const int ledPin2 = 3;

int buttonState = 0; // variable untuk membaca status pushbutton

void setup() {
  // instalasi led
  pinMode (ledPin1, OUTPUT);
  pinMode (ledPin2, OUTPUT);
  // instalasi button sebagai input
  pinMode (buttonPinOnAll, INPUT);
  pinMode (buttonPinOffAll, INPUT);
  pinMode (buttonPinLed1, INPUT);
  pinMode (buttonPinLed2, INPUT);
}

void loop() {
  if (digitalRead(buttonPinOnAll) == HIGH) {
    digitalWrite (ledPin1, HIGH);
    digitalWrite (ledPin2, HIGH);
  } else if (digitalRead(buttonPinLed1) == HIGH){
    digitalWrite(ledPin1, HIGH);
    digitalWrite(ledPin2, LOW);
  } else if (digitalRead(buttonPinLed2) == HIGH){
    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, HIGH);
  } else if(digitalRead(buttonPinOffAll) == HIGH) {
    digitalWrite (ledPin1, LOW);
    digitalWrite (ledPin2, LOW);
  }
}
