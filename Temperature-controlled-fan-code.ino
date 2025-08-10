int tempPin = A0;      
int fanPin = 9;        
float tempC;           

void setup() {
  Serial.begin(9600);  
  pinMode(fanPin, OUTPUT);  
}

void loop() {
  int reading = analogRead(tempPin);            
  float voltage = reading * 5.0 / 1024.0;       
  tempC = (voltage - 0.5) * 100.0;            
  
  Serial.print("Temperature: ");
  Serial.print(tempC);
  Serial.println(" °C");
  
  if (tempC > 30) {               
    digitalWrite(fanPin, HIGH);   
  } else {
    digitalWrite(fanPin, LOW);    
  }
  
  delay(2000);  
}