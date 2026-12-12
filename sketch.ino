int led=2;
void setup() {
  // put your setup code here, to run once:
  pinMode(led,OUTPUT);
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
 digitalWrite(led,HIGH);
 delay(10);//this speed up the simulation
 digitalWrite(led,LOW);
}
