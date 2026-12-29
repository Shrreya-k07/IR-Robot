int IRsensor = 2;

int ENA = 5;   
int IN1 = 6;   
int IN2 = 7;

int value;

void setup()
{
  pinMode(IRsensor, INPUT);

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  Serial.begin(9600);

  digitalWrite(IN1, HIGH);  // Set direction
  digitalWrite(IN2, LOW);
}

void loop()
{
  value = digitalRead(IRsensor);

  Serial.print("Sensor = ");
  Serial.println(value);

  if(value == LOW)   // Line detected
  {
    Serial.println("Motor OFF");
    digitalWrite(ENA, LOW);
  }
  else
  {
    Serial.println("Motor ON");
    digitalWrite(ENA, HIGH);
  }

  delay(300);
}