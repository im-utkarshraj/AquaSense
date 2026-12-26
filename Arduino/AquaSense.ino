// =========================
// AquaSense v1.0
// Arduino Uno + TCS3200
// =========================

#define S0 4
#define S1 5
#define S2 6
#define S3 7
#define SENSOR_OUT 8
#define PULSE_TIMEOUT_US 500000UL

int redFrequency = 0;
int greenFrequency = 0;
int blueFrequency = 0;

void setup()
{
  pinMode(S0, OUTPUT);
  pinMode(S1, OUTPUT);

  pinMode(S2, OUTPUT);
  pinMode(S3, OUTPUT);

  pinMode(SENSOR_OUT, INPUT);

  digitalWrite(S0, HIGH);
  digitalWrite(S1, LOW);

  Serial.begin(9600);

  Serial.println("AquaSense Started");
}

void loop()
{

  // RED

  digitalWrite(S2, LOW);
  digitalWrite(S3, LOW);

  redFrequency = pulseIn(SENSOR_OUT, LOW, PULSE_TIMEOUT_US);

  delay(100);

  // GREEN

  digitalWrite(S2, HIGH);
  digitalWrite(S3, HIGH);

  greenFrequency = pulseIn(SENSOR_OUT, LOW, PULSE_TIMEOUT_US);

  delay(100);

  // BLUE

  digitalWrite(S2, LOW);
  digitalWrite(S3, HIGH);

  blueFrequency = pulseIn(SENSOR_OUT, LOW, PULSE_TIMEOUT_US);

  delay(100);

  Serial.print(redFrequency);
  Serial.print(",");

  Serial.print(greenFrequency);
  Serial.print(",");

  Serial.println(blueFrequency);

  delay(500);
}