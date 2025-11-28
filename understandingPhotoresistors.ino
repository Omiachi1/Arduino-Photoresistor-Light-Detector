int pR = A0;
int redL = 9;
int greenL = 3;
int buzz = 7;
int value;
int wait = 1000;
float readV;


void setup() {
  // put your setup code here, to run once:

  Serial.begin(9600);
  pinMode(pR, INPUT);
  pinMode(redL, OUTPUT);
  pinMode(greenL, OUTPUT);
  pinMode(buzz, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

  value = analogRead(pR);
  readV = (5. / 1023.) * value;
  Serial.println(readV);
  delay(wait);

  if (readV >= 4.0) {
    digitalWrite(greenL, LOW);
    digitalWrite(redL, HIGH);
    digitalWrite(buzz, HIGH);
    

  } else {
    digitalWrite(greenL, HIGH);
    digitalWrite(redL, LOW);
    digitalWrite(buzz, LOW);
  }

}