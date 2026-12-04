#include <iostream>
#include <string>
using namespace std;

// CLASS (The Blueprint)
class Laptop {
public:
    string brand;
    int ramGB;

    void showSpecs() {
        cout << "Brand: " << brand << endl;
        cout << "RAM: " << ramGB << " GB" << endl;
    }
};

int main() {
    // OBJECT INSTANTIATION
    // 'myLaptop' is the actual object created in memory from the 'Laptop' class blueprint.
    Laptop myLaptop; 

    // Assigning state to 'myLaptop' object
    myLaptop.brand = "MSI Titan";
    myLaptop.ramGB = 128;

    // Triggering object behavior
    myLaptop.showSpecs();

    return 0;
}