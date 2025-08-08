#include <TinyGPSPlus.h>
#include <SoftwareSerial.h>

namespace gps{
    extern TinyGPSPlus GPS;
    extern SoftwareSerial bus_connection;
    void setup_gps();
    void get_gps();

}