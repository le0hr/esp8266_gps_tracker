
#include <PubSubClient.h>
#include "gps.h"
#include "mqtt.h"
#include "config.h"

namespace message_hendeling{
    void callback(char* topic, byte* payLoad, unsigned int lenght);
}