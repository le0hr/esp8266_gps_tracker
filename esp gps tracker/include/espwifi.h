
#include <ESP8266WiFi.h>


namespace wifi{
    extern WiFiClient wifi_esp_client;
    void setup_connection (const char* ssid, const char* password);
}