#include <iostream>
using namespace std;

int main() {
    system("cls");
    int* ptr = new int(10);
    
    cout << "Value: " << *ptr << endl;
    
    delete ptr;
    
    return 0;
}