// Demonstration of a friend function and the this pointer.
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
	string name;
	int marks;

public:
	Student(string name, int marks) {
		this->name = name;   
		this->marks = marks;
	}
	Student() {
		this->name = "";
		this->marks = 0;
	}

	void setMarks(int marks) {
		this->marks = marks;
	}

	friend void displayStudent(const Student& student);
};


void displayStudent(const Student& student) {
	cout << "Name: " << student.name << endl;
	cout << "Marks: " << student.marks << endl;
}

int main() {
    system("cls");
	Student student("Aryan", 85);

	student.setMarks(90);
	displayStudent(student);

	return 0;
}
