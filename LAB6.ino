#define S0 4
#define S1 5
#define S2 6
#define S3 7
#define sensorOut 8
int redFrequency;
void setup() {
  pinMode(S0,OUTPUT);
  pinMode(S1,OUTPUT);
  pinMode(S2,OUTPUT);
  pinMode(S3,OUTPUT);
  pinMode(sensorOut,INPUT);
  Serial.begin(9600);
  digitalWrite(S0,HIGH);
  digitalWrite(S0,LOW);
  // put your setup code here, to run once:

}
void loop() {
  digitalWrite(S2,LOW);
  digitalWrite(S3,LOW);
  redFrequency=pulseIn(sensorOut,LOW);
  Serial.print("Red:");
  Serial.print(redFrequency);
  delay(500);
 // put your main code here, to run repeatedly:

}
