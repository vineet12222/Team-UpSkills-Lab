#include <iostream>
#include <string>
using namespace std;

class Student {
private:
	int rollNo;
	string name;
	float marks;

public:
	void setData(int r, const string& n, float m) {
		rollNo = r;
		name = n;
		marks = m;
	}

	void display() const {
		cout << "Roll No: " << rollNo
			 << ", Name: " << name
			 << ", Marks: " << marks << endl;
	}
};

int main() {
    system("cls");
	const int SIZE = 3;
	Student students[SIZE];

	students[0].setData(101, "RISHABH", 88.5f);
	students[1].setData(102, "ARYAN", 92.0f);
	students[2].setData(103, "AMARTYA", 79.5f);

	cout << "Student Details:" << endl;
	for (int i = 0; i < SIZE; i++) {
		students[i].display();
	}

	return 0;
}
