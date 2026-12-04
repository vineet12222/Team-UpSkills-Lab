#include <iostream>
using namespace std;
class Calculator
{
public:
    int add(int a, int b)
    { return a + b; }
    double add(double a, double b)
    { return a + b; }
};
int main()
{
    system("cls");
    Calculator c;
    cout << c.add(10, 20) << endl;
    cout << c.add(2.5, 3.7) << endl;
    return 0;
}
