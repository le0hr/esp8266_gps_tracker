#include "mqtt.h"
#include "loop.h"


    void loop() {
        if (!mqtt::mqtt_client.connected()){
            mqtt::reconect(&mqtt::mqtt_client);
        }
        mqtt::mqtt_client.loop();

    }
