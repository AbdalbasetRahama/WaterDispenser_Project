
#include <Servo.h>

static const int SERVO_PIN = 13;

Servo servo1;


void setup() {
 Serial.begin(115200);
 servo1.attach(SERVO_PIN);

}

void loop()
 {
  for (int posDegrees = 0; posDegrees <= 90; posDegrees++) { 
    servo1.write(posDegrees);  
    Serial.println(posDegrees);       
    delay(10);}

for (int posDegrees = 90; posDegrees >= 0; posDegrees--) { 
    servo1.write(posDegrees); 
    Serial.println(posDegrees);       
    delay(10);                     
  }
  
}
