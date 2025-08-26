const int red1 = 2;
const int yellow1 = 3;
const int green1 = 4;

const int red2 = 5;
const int yellow2 = 6;
const int green2 = 7;

void setup() {
  pinMode(red1, OUTPUT);
  pinMode(yellow1, OUTPUT);
  pinMode(green1, OUTPUT);

  pinMode(red2, OUTPUT);
  pinMode(yellow2, OUTPUT);
  pinMode(green2, OUTPUT);
}

void loop() {
  // ---- Phase 1: Green1 ----
  digitalWrite(red1, LOW);
  digitalWrite(yellow1, LOW);
  digitalWrite(green1, HIGH);

  digitalWrite(red2, HIGH);
  digitalWrite(yellow2, LOW);
  digitalWrite(green2, LOW);
  delay(13000); // Green1 = 13s

  // ---- Phase 1: Yellow1 ----
  digitalWrite(green1, LOW);
  digitalWrite(yellow1, HIGH);
  delay(3000); // Yellow1 = 3s

  // ---- Phase 2: Green2 ----
  digitalWrite(yellow1, LOW);
  digitalWrite(red1, HIGH);

  digitalWrite(red2, LOW);
  digitalWrite(green2, HIGH);
  delay(13000); // Green2 = 13s

  // ---- Phase 2: Yellow2 ----
  digitalWrite(green2, LOW);
  digitalWrite(yellow2, HIGH);
  delay(3000); // Yellow2 = 3s

  // after this loop will repeat back to Green1
  digitalWrite(yellow2, LOW);
  digitalWrite(red2, HIGH);
}
