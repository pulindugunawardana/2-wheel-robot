const int in1 = 9;
const int in2 = 8;
const int in3 = 6;
const int in4 = 7;

const int buttonPin1 = 2;
const int buttonPin2 = 3;
const int buttonPin3 = 10;
const int buttonPin4 = 11;

int buttonState1 = 0;
int buttonState2 = 0;
int buttonState3 = 0;
int buttonState4 = 0;



void setup() {
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  pinMode(buttonPin1, INPUT);
  pinMode(buttonPin2, INPUT);
  pinMode(buttonPin3, INPUT);
  pinMode(buttonPin4, INPUT);
}

void TurnMotorA(){              
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);

}

void TurnOFFA(){
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);

}
void TurnMotorA2(){
  digitalWrite(in1,LOW);
  digitalWrite(in2,HIGH);

}

void TurnMotorB(){              
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);

}

void TurnOFFB(){
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);

}
void TurnMotorB2(){
  digitalWrite(in3,LOW);
  digitalWrite(in4,HIGH);
}

void GoForward(){
  TurnMotorA();
  TurnMotorB();
  delay(300);
  TurnOFFA();
  TurnOFFB();
  delay(200);
}
void GoBackwards(){
  TurnMotorA2();
  delay(300);
  TurnOFFA();
  TurnOFFB();
  delay(200);
}

void GoRight(){
  TurnMotorA();
  TurnMotorB2();
  delay(300);
  TurnOFFA();
  TurnOFFB();
  delay(200);
}
void GoLeft(){
  TurnMotorA2();
  TurnMotorB();
  delay(300);
  TurnOFFA();
  TurnOFFB();
  delay(200);
}

void loop() {
  buttonState1 = digitalRead(buttonPin1);
  buttonState2 = digitalRead(buttonPin2);
  buttonState3 = digitalRead(buttonPin3);
  buttonState4 = digitalRead(buttonPin4);

  if (buttonState1 == HIGH && buttonState2 == LOW) {
    GoForward();
  }
  if (buttonState2 == HIGH && buttonState1 == LOW) {
    GoBackwards();
  }
  if (buttonState1 == HIGH && buttonState2 == HIGH) {
    delay(200);
  }
  if (buttonState3 == HIGH && buttonState4 == LOW) {
    GoLeft();
  }
  if (buttonState4 == HIGH && buttonState3 == LOW) {
    GoRight();
  }
  if (buttonState3 == HIGH && buttonState4 == HIGH) {
    delay(200);
  }
}