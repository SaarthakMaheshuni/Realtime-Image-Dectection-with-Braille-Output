int braille[26][6] = {
  {1,0,0,0,0,0}, {1,1,0,0,0,0}, {1,0,0,1,0,0}, {1,0,0,1,1,0},
  {1,0,0,0,1,0}, {1,1,0,1,0,0}, {1,1,0,1,1,0}, {1,1,0,0,1,0},
  {0,1,0,1,0,0}, {0,1,0,1,1,0}, {1,0,1,0,0,0}, {1,1,1,0,0,0},
  {1,0,1,1,0,0}, {1,0,1,1,1,0}, {1,0,1,1,0,1}, {1,1,1,1,0,0},
  {1,1,1,1,1,0}, {1,1,1,0,1,0}, {0,1,1,1,0,0}, {0,1,1,1,1,0},
  {1,0,1,0,0,1}, {1,1,1,0,0,1}, {0,1,0,1,1,1}, {1,0,1,1,0,1},
  {1,0,1,1,1,1}, {1,0,1,0,1,1}
};

int controlPins[6] = {2,3,4,5,6,7};
int buttonPin = 8;

String text = "";

void setup() {
  Serial.begin(9600);

  for(int i = 0; i < 6; i++) {
    pinMode(controlPins[i], OUTPUT);
  }

  pinMode(buttonPin, INPUT);
}

void showBraille(char ch) {
  if(ch < 'a' || ch > 'z') return;
  int index = ch - 'a';

  for(int i = 0; i < 6; i++) {
    digitalWrite(controlPins[i], braille[index][i]);
  }
}

void clearBraille() {
  for(int i = 0; i < 6; i++) {
    digitalWrite(controlPins[i], LOW);
  }
}

void loop() {
  if(Serial.available()) {
    text = Serial.readStringUntil('\n');
    text.toLowerCase();
  }

  for(int i = 0; i < text.length(); i++) {
    showBraille(text[i]);

    while(digitalRead(buttonPin) == LOW); // wait for press
    delay(300);

    clearBraille();
    delay(300);
  }
}