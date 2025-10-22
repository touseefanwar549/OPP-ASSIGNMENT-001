#include "STUDENT.h"
student::student() {
	name = "TOUSEEF";
	rollnumber = 32;
	age = 12;
	gpa = 2.9;
	grade = 'C';
}
student::student(int a, string n, int r, float g) {
	age = a;
	name = n;
	rollnumber = r;
	gpa = g;
	if (gpa >= 3.5) {
		grade = 'A';
	}
	else if (gpa >= 3) {
		grade = 'B';
	}
	else if (gpa >= 2.5) {
		grade = 'C';
	}
	else if (gpa >= 2) {
		grade = 'D';
	}
	else {
		grade = 'F';
	}
}
student::~student() {
	cout << "Destructor the resources " << name << endl;
}
void student::namee(string n) {
	name = n;
}
void student :: agee(int a) {
	age = a;
}
void student :: roll(int r) {
	rollnumber = r;
}
void student::gpaa(float g) {
	gpa = g;
}
void student :: display() {
	cout << "DISPLAYING DATA :\t  " << endl;
	cout << endl;
	cout << "Name: " << name << " | Age: " << age << " | Roll number : " << rollnumber << " | GPA: " << gpa << " | Grade :  " << grade << endl;
	cout << endl;
}