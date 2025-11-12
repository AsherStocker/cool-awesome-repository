int ValX;
int ValY;
int analogpinx = A0;
int analogpiny = A1;
int left = 2;
int forward = 3;
int right = 4;
int back = 5;



void setup() {
  Serial.begin(9600);
  pinMode(left,OUTPUT);
  pinMode(forward,OUTPUT);
  pinMode(right,OUTPUT);
  pinMode(back,OUTPUT);
  // put your setup code here, to run once:
}

void loop() {
  // put your main code here, to run repeatedly:
  ValX = map(analogRead(analogpinx), 0, 1023, 0, 100);
  Serial.print("X = ");
  Serial.println(ValX);
  ValY = map(analogRead(analogpiny), 0, 1023, 0, 100);
  Serial.print("Y = ");
  Serial.println(ValY);
  delay(100);

  if (ValY > 60) {
    digitalWrite(left,HIGH);
  } else {
    digitalWrite(left,LOW);
  }

  if (ValY < 40) {
    digitalWrite(right,HIGH);
  } else {
    digitalWrite(right,LOW);
  }

   if (ValX > 60) {
    digitalWrite(back,HIGH);
  } else {
    digitalWrite(back,LOW);
  }

  if (ValX < 40) {
    digitalWrite(forward,HIGH);
  } else {
    digitalWrite(forward,LOW);
  }
}
