const int emfPin = 32; // Analog pin connected to voltage divider
void setup() 

{
Serial.begin(115200);
}

void loop() 
{
int emfValue = analogRead(emfPin);
if (emfValue > 100)
 { 
Serial.print("Back EMF detected! Value: ");
Serial.println(emfValue);

}
delay(100);
}