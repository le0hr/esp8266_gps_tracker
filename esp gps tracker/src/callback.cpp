#include "callback.h"

namespace message_hendeling{

    void callback(char* topic, byte* payLoad, unsigned int lenght){
    //Led1 handeling
        Serial.println(topic);
        if (strcmp(topic, "led1") == 0){
            if ((char)payLoad[0] == '0'){
                digitalWrite(LED_BUILTIN, LOW);
                Serial.print("Low");
            }
            else{
                digitalWrite(LED_BUILTIN, HIGH);
                Serial.print("High");
            }
        }

        if (strcmp(topic, "gps1") == 0){
            if ((char)payLoad[0] == '1'){
                gps::get_gps();
            }
        }
    }
}