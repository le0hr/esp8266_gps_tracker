
#include <PubSubClient.h>

#include "espwifi.h"

namespace mqtt{
    extern PubSubClient mqtt_client;
    void setup_connection (const char* brokers_IP, const int brokers_port);
    void reconect(PubSubClient* client);
}