#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>


#define DHTPIN 7
#define DHTTYPE DHT11


DHT dht(DHTPIN,DHTTYPE);

LiquidCrystal_I2C lcd(0x27,16,2);


String candidateName=
"Arisanga I Roger";

int scrollPos=0;


void setup()
{

Serial.begin(9600);

dht.begin();

lcd.init();

lcd.backlight();

}


void loop()
{

float temperature=
dht.readTemperature();



// Scroll candidate name

lcd.setCursor(0,0);

if(candidateName.length()>16)
{

String displayText=
candidateName.substring(scrollPos)
+" "
+
candidateName.substring(0,scrollPos);

lcd.print(
displayText.substring(0,16)
);

scrollPos++;

if(scrollPos>=candidateName.length())
{
scrollPos=0;
}

}

else
{

lcd.print(candidateName);

}



// Display temperature

lcd.setCursor(0,1);

lcd.print("Temp:");

lcd.print(temperature);

lcd.print((char)223);

lcd.print("C ");




// Send to PC

Serial.println(
temperature
);

delay(500);

lcd.clear();

}