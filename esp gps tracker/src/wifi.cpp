#include "espwifi.h"



namespace wifi{

    WiFiClient wifi_esp_client;
    void setup_connection(const char* ssid, const char* password){
        Serial.println("Setting up wifi connection");
        WiFi.begin(ssid, password);
        while(WiFi.status() != WL_CONNECTED){
            Serial.print('.');
            delay(500);

        }
        Serial.println("Conected succsessfully \n");
        
    }
    


}

