#include "mqtt.h"
#include "espwifi.h"
#include "callback.h"


namespace mqtt{

    PubSubClient mqtt_client(wifi::wifi_esp_client);

    void setup_connection (const char* brokers_IP, const int brokers_port){
        Serial.print("Setting up connection to mqtt server");
        Serial.print("\n");
        mqtt_client.setServer(brokers_IP, brokers_port);
        mqtt_client.setCallback(message_hendeling::callback);
        reconect(&mqtt_client);

    }

    void reconect(PubSubClient* client){
        while (!client->connected()){
            Serial.print("Reconnecting to mqtt server");
            Serial.print("\n");
            if (client->connect("ESP8266")){
                client->subscribe("led1");
                client->subscribe("gps1");
            }  
            else{
                delay(500);
            }
        }
    }
}