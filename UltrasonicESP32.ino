const int TRIG_PIN = 16;
const int ECHO_PIN = 4;
long duration;
float cms; 

void setup()
{
    //Serial Port begin
    Serial.begin(115200);
    //Define inputs and outputs

    pinMode(TRIG_PIN, OUTPUT);
    pinMode(ECHO_PIN, INPUT);
}

void loop()
{
    // The sensor is triggeed by a High pulse of 10 or more microsecond
    // Give a short Low beforehand to ensure a clean HIGH pulse:
    digitalWrite(TRIG_PIN, LOW);
    delayMicroseconds(5);
    digitalWrite(TRIG_PIN, HIGH);
    delayMicroseconds(10); 
    digitalWrite(TRIG_PIN, LOW);

    // Read the signal from the sensor: a HIGH pulse whose 
    // duration is the time (in microseconds) from the sending 
    // of the pin to the reception of its echo of an object.
    duration = pulseIn(ECHO_PIN, HIGH);

    //convert the time into a distance
    cms = (duration/2) / 29.1;

    Serial.print(cms);
    Serial.print(" cm");
    Serial.println();

    delay(250);    
}