// Smart Blood Bank Refrigerator Monitoring System

const int tempPin = A0;
const int ldrPin = A1;

const int greenLED = 3;
const int yellowLED = 4;
const int redLED = 5;

const int buzzer = 6;

void setup()
{
  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);

  Serial.println("SMART BLOOD BANK REFRIGERATOR");
  Serial.println("------------------------------");
}

void loop()
{
  // Read Temperature
  int sensorValue = analogRead(tempPin);

  float voltage = sensorValue * (5.0 / 1023.0);
  float temperature = (voltage - 0.5) * 100.0;

  // Read LDR
  int ldrValue = analogRead(ldrPin);

  // Door Detection
  // Adjust threshold according to your LDR values
  bool doorOpen = (ldrValue > 700);

  Serial.print("Temperature : ");
  Serial.print(temperature);
  Serial.print(" C");

  Serial.print("    LDR : ");
  Serial.print(ldrValue);

  Serial.print("    Door : ");

  if (doorOpen)
    Serial.print("OPEN");
  else
    Serial.print("CLOSED");

  // ---------------- SAFE ----------------
  if (temperature >= 2 && temperature <= 6 && !doorOpen)
  {
    digitalWrite(greenLED, HIGH);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);

    noTone(buzzer);

    Serial.println("    Status : SAFE");
  }

  // ---------------- WARNING ----------------
  else if ((temperature > 6 && temperature <= 8) || doorOpen)
  {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(redLED, LOW);

    tone(buzzer, 1000);
    delay(300);
    noTone(buzzer);

    Serial.println("    Status : WARNING");
  }

  // ---------------- CRITICAL ----------------
  else if (temperature > 8)
  {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);

    tone(buzzer, 2000);

    Serial.println("    Status : CRITICAL");
  }

  // ---------------- BELOW STORAGE RANGE ----------------
  else
  {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);

    tone(buzzer, 2000);

    Serial.println("    Status : TOO COLD");
  }

  delay(1000);
}