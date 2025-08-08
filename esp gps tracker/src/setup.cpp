#include "setup.h"
#include "gps.h"



void setup(){
    const char* ssid = MY_SSID;
    const char* password = PASSWORD;
    const char* IP = BROKERS_IP;
    const int port = BROKERS_PORT; 

    Serial.begin(9600);
    wifi::setup_connection(ssid, password);
    mqtt::setup_connection(IP, port);
    gps::setup_gps();
    pinMode(LED_BUILTIN, OUTPUT);
}