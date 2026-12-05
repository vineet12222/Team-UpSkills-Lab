
#include <iostream>
using namespace std;
struct Student
{ // define structure
    int roll_no;
    char name[30];
    float marks;
};
int main()
{
    system("cls");
    Student s1; // declare structure variable
    cout << "Enter roll number: ";
    cin >> s1.roll_no;
    cout << "Enter name: ";
    cin >> s1.name;
    cout << "Enter marks: ";
    cin >> s1.marks;

    // output

    cout << "\nStudent Details:\n";
    cout << "Roll Number: " << s1.roll_no << endl;
    cout << "Name: " << s1.name << endl;
    cout << "Marks: " << s1.marks << endl;

    return 0;
}