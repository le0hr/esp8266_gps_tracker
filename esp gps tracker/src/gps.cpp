#include "gps.h"
#include "mqtt.h"
#include <iostream>

namespace gps{
    const int RXPin = 13, TXPin = 15;
    uint32_t GPSBaud = 9600;
    const  char* gps_topic = "gps_info";
    int start;
    String data;
    TinyGPSPlus GPS;
    SoftwareSerial bus_connection(13, 15);

    void setup_gps(){
        bus_connection.begin(GPSBaud);
        while (!GPS.location.isValid()){
            get_gps();
        }
    }

    void get_gps(){
        start = millis();
        do{
            while(bus_connection.available()){
                char c = bus_connection.read();
                GPS.encode(c);
            }
        } while(millis() - start < 1000);
        Serial.println(GPS.location.lat());

        if (GPS.location.isValid()){
            data = String((GPS.location.lat())) + String(GPS.location.lng());
            mqtt::mqtt_client.publish(gps_topic, data.c_str());
        }
        else{
            data = "No connection";
            mqtt::mqtt_client.publish(gps_topic, data.c_str());
        }
    }

} 