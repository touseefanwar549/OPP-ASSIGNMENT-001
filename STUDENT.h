#pragma once
#include <iostream>
using namespace std;
class student {
private:
	int age;
	string name;
	int rollnumber;
	float gpa;
	char grade;
public:
	student();
	student(int a, string n, int r, float g);
	~student();
	void namee(string n);
	void agee(int a);
	void roll(int r);
	void gpaa(float g);
	void display();
};
