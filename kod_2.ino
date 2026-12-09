
const int tipka1 = 2;
const int tipka2 = 3;

const int zelenaLED = 10;
const int zutaLED = 11;
const int crvenaLED = 12;

int rezimRada = 0;
int zadnja_tipka1 = HIGH;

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

  if (stanjeT2 == LOW) {
    rezimRada = 0;
    Serial.println("RESET");
    delay(50);
  }
  else if (stanjeT1 == LOW && zadnja_tipka1 == HIGH) {
    rezimRada = (rezimRada + 1) % 4;
    delay(50);
  }

  zadnja_tipka1 = stanjeT1;

  switch (rezimRada) {
    case 0:
      digitalWrite(zelenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(crvenaLED, LOW);
      Serial.println("Rezim 0: ISKLJUCENO");
      break;

    case 1:
      digitalWrite(zelenaLED, HIGH);
      digitalWrite(zutaLED, LOW);
      digitalWrite(crvenaLED, LOW);
      Serial.println("Rezim 1: EKO RADA");
      break;

    case 2:
      digitalWrite(zelenaLED, LOW);
      digitalWrite(zutaLED, HIGH);
      digitalWrite(crvenaLED, LOW);
      Serial.println("Rezim 2: POJACANI RAD");
      break;

    case 3:
      digitalWrite(zelenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(crvenaLED, HIGH);
      Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE");
      break;

    default:
      digitalWrite(zelenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(crvenaLED, LOW);
      Serial.println("Greska: Nepoznat rezim!");
      break;
  }
}


