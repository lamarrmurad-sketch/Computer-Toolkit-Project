
#include <DHT.h> // - #include tells Arduino to include an external library
// DHT.h is the library for communicating with DHT temperature and humidity sensors
// It saves us from having to write all the communication code for the sensor ourselves

#define DHTPIN 2
#define DHTTYPE DHT11
#define GSR_PIN A1
// 6-8
// DHTPIN 2	The DHT11 data wire is connected to digital pin 2
// DHTTYPE DHT11	Tells the library which type of DHT sensor we use
// GSR_PIN A1	The GSR signal wire is connected to analog pin A1 

DHT dht(DHTPIN, DHTTYPE);// Which pin the sensor uses: DHTPIN - Which sensor type we have: DHTTYPE

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(LED_BUILTIN, OUTPUT);
}
// 16-20 1- Serial.begin(9600);
// Starts serial communication at 9600 baud
// Baud rate describes the speed of communication The Arduino and Node-RED must use the same setting, otherwise the data may not be read correctly
// 2- dht.begin();
// Initialises the DHT sensor so the Arduino can start communicating with it
// 3- pinMode(LED_BUILTIN, OUTPUT);
// Configures the Arduino's built-in LED pin as an output

void loop() {//The loop() function runs repeatedly after setup() has finished this is why the Arduino can keep collecting new sensor measurements without us restarting it manually
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();
  int gsrValue = analogRead(GSR_PIN);
// 30-32 
// 1- float humidity = dht.readHumidity(); float is a data type that can store decimal numbers humidity is the variable name
// dht.readHumidity() asks the DHT11 for the current humidity reading. such as 46.00
// 2- float temperature = dht.readTemperature(); Reads the current temperature from the DHT11
// We use float because temperatures can contain decimal values such as 23.80
// 3- int gsrValue = analogRead(GSR_PIN); This reads the analog signal from the GSR sensor connected to A1
// int means integer, a whole number
// analogRead() reads the voltage level on an analog input
// The Arduino UNO has a 10-bit analog-to-digital converter (ADC) This produces a raw value between 0 and 1023

  if (isnan(humidity) || isnan(temperature)) {//isnan() means "is not a number"
    Serial.println("ERROR,DHT");//If humidity is invalid OR temperature is invalid - send an error message
  } else {// else means that if the previous error condition is false the Arduino executes this
    Serial.print("DATA,");
    Serial.print(temperature);
    Serial.print(",");
    Serial.print(humidity);
    Serial.print(",");
    Serial.println(gsrValue);
  }
// 45-52 Sending the sensor data
// Serial.print() sends information without starting a new line
// Serial.println() sends information and then starts a new line
  if (Serial.available()) {//Checks whether data has arrived from the computer through serial communication
    String command = Serial.readStringUntil('\n');//Reads incoming text until it reaches a newline character
    command.trim();//Removes unwanted spaces and newline characters from the beginning and end of the text

    if (command == "LED_ON") {
      digitalWrite(LED_BUILTIN, HIGH);
    }
    else if (command == "LED_OFF") {
      digitalWrite(LED_BUILTIN, LOW);
    }
  }
//56-66 Wasnt done on my physical ptoject its an addition to the code for more things to be done on the project/Arduino UNO
  delay(2000);//pauses the Arduino for 2000 milliseconds.
// 2000 milliseconds = 2 seconds this means the Arduino takes a new set of measurements every two seconds
}
