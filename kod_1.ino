const int tipka1 = 2;
const int tipka2 = 3;

const int zelenaLED = 10;
const int zutaLED = 11;
const int crvenaLED = 12;
void setup() {
 
  pinMode(tipka1, INPUT_PULLUP);
  pinMode(tipka2, INPUT_PULLUP);
 
  pinMode(zelenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(crvenaLED, OUTPUT);
  Serial.begin(9600);
}
void loop() {

  int stanjeT1 = digitalRead(tipka1);
  int stanjeT2 = digitalRead(tipka2);
 
  if (stanjeT1 == LOW && stanjeT2 == LOW) {
    digitalWrite(zelenaLED, HIGH);
    digitalWrite(zutaLED, LOW);
    digitalWrite(crvenaLED, LOW);
    Serial.println("STATUS: STROJ UKLJUCEN (Oba tipkala)");
  }

  else if (stanjeT1 == LOW || stanjeT2 == LOW) {
    digitalWrite(zelenaLED, LOW);
    digitalWrite(zutaLED, HIGH);
    digitalWrite(crvenaLED, LOW);
    Serial.println("STATUS: UPOZORENJE (Pritisnuto samo jedno tipkalo)");
  }

  else {
    digitalWrite(zelenaLED, LOW);
    digitalWrite(zutaLED, LOW);
    digitalWrite(crvenaLED, HIGH);
    Serial.println("STATUS: STROJ ISKLJUCEN (Cekanje)");
  }
  delay(200);
}
