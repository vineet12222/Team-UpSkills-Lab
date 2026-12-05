#include <iostream>
using namespace std;
class Employee {
    private:
    int salary;
    public:
    void setsalary(int s)
    {
        salary = s;
    }

    void display()
    {
        cout<<"salary= "<<salary<<endl;
    }
};

int main()
{
    system("cls");
    Employee e;
    e.setsalary(50000);
    e.display();
    return 0;
}