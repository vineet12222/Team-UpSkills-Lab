// WAP to understand constant data members and constant member functions.
#include <iostream>
using namespace std;
class Employee
{
    const int id; // constant data member
    string name;
    float salary;
    public:
    Employee(int i, string n, float s):id(i)
    {
        name = n;
        salary = s;
    }
    void display() const // constant member function
    {
        cout << "Employee ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main()
{
    system("cls");
    const Employee e1(101, "Aryan", 50000.0);
    e1.display();
    return 0;
}