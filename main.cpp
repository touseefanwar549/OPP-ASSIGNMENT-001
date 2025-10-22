#include "STUDENT.h"
int main() {

	student s1;
	student s2(20, "ATIR", 33, 2.1);
	student s3(20, "Raza", 34, 3.3);
	s1.display();
	s2.display();

	s3.display();
	cout << endl;
	cout << "Changing GPA of S3  " << endl;
	cout << endl;
	s3.gpaa(3.5);
	s3.display();
	return 0;





}