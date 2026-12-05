#include <iostream>
#include <string>
using namespace std;

class AirSupport {
public:
    string callsign;
    string ordnanceType;

    void engageHostile(string hostileCoordinates) {
        cout << "[" << callsign << "] Inbound to target grid: " << hostileCoordinates << endl;
        cout << "[" << callsign << "] Splashing target with " << ordnanceType << "!" << endl;
        cout << "[STATUS] Target grid neutralized." << endl;
    }
};

int main() {
    AirSupport viperOne;
    viperOne.callsign = "Viper-1-1";
    viperOne.ordnanceType = "30mm Gatling Auto-Cannon";

    // Requesting close air support on enemy grid
    viperOne.engageHostile("Grid 44T-8921");

    return 0;
}