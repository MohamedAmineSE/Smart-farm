
#include <ThingerESP32.h>
#include "arduino_secrets.h"
#include <DHT.h>

#define THINGER_SERIAL_DEBUG
#define pin_ldr 35
#define soil_sensor 34

ThingerESP32 thing(USERNAME, DEVICE_ID, DEVICE_CREDENTIAL);
DHT my_dht(23,DHT11);

int ldr ;
int soil_hum;
int air_temp,air_hum;

void setup() {
my_dht.begin();

thing.add_wifi(SSID, SSID_PASSWORD);

pinMode(2, OUTPUT);
pinMode(pin_ldr , INPUT);
pinMode(soil_sensor,INPUT);

thing["GPIO_2"] << digitalPin(2);

thing["ldr"] >> outputValue(ldr);
thing["soil_hum"] >> outputValue(soil_hum);
thing["air_hum"] >> outputValue(my_dht.readHumidity());
thing["air_temp"] >> outputValue(my_dht.readTemperature());

}

void loop() {
  
  air_temp_hum();
  ldr_sensor();
  soil_hum_sensor();
  thing.handle();

}
void air_temp_hum(){
  air_hum = my_dht.readHumidity();
  air_temp = my_dht.readTemperature();
}
void ldr_sensor(){
  
  ldr = analogRead(pin_ldr)*100/4095; 
}
void soil_hum_sensor(){
  soil_hum = (4095-analogRead(soil_sensor))*100/4095;
}
