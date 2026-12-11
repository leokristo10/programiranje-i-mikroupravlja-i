const int tipka1 = 2;
const int tipka2 = 3;

const int zelenaLED = 10;
const int zutaLED = 11;
const int crvenaLED = 12;

bool stanjeTipkalo1;
bool stanjeTipkalo2;
bool zadnjeStanjeTipkalo1 = HIGH;
byte rezimRada = 0;
void setup() {

  pinMode(tipka1, INPUT_PULLUP);
  pinMode(tipka2, INPUT_PULLUP);

  pinMode(zelenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(crvenaLED, OUTPUT);

  digitalWrite(zelenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(crvenaLED, LOW);

  Serial.begin(9600);
}

void loop() {
  stanjeTipkalo1 = digitalRead(tipka1);
  stanjeTipkalo2 = digitalRead(tipka2);

  if (stanjeTipkalo2 == LOW) {
    rezimRada = 0;
  }
  if (stanjeTipkalo1 == LOW && zadnjeStanjeTipkalo1 == HIGH) {
    rezimRada = (rezimRada + 1) % 4;
  }
  zadnjeStanjeTipkalo1 = stanjeTipkalo1;
  Serial.print("rezimRada: ");
  Serial.println(rezimRada);
  delay(150);

  switch (rezimRada)
  {
   case 0:
    digitalWrite(zelenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(crvenaLED, LOW);
   Serial.println ("Rezim=0: ISKLJUČENO");
   break;
   case 1:
    digitalWrite(zelenaLED, HIGH);
  digitalWrite(zutaLED, LOW);
  digitalWrite(crvenaLED, LOW);
   Serial.println ("Rezim=1: EKO RAD");
    break;
   case 2:
   digitalWrite(zelenaLED, LOW);
  digitalWrite(zutaLED, HIGH);
  digitalWrite(crvenaLED, LOW);
   Serial.println ("Rezim=2: POJAČANI RAD");
    break;
    case 3:
   digitalWrite(zelenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(crvenaLED, HIGH);
   Serial.println ("Rezim=3: MAKSIMALNO OPTEREĆENJE");
    break;
    default:
   digitalWrite(zelenaLED, HIGH);
  digitalWrite(zutaLED, HIGH);
  digitalWrite(crvenaLED, HIGH);
   Serial.println ("Rezim=3: NEPOZNATI REZIM");
    break;
 }
}
