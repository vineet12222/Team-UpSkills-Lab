#include <iostream>
using namespace std;
class student
{
private:
    int roll_no;

public:
    void setData();
    void display();
};

void student::setData()
{
    roll_no = 101;
}
void student::display()
{
    cout << "Roll number=" << roll_no << endl;
}

int main()
{
    system("cls");
    student s1;
    s1.setData();
    s1.display();
    return 0;
}