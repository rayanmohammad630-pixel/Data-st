#include <iostream>
using namespace std;

//call by value
int sum1(int a, int b)
{
	a += 1;
	b += 2;
	return a + b;
}
//call by reference
int sum2(int& a, int& b)
{
	a += 1;
	b += 2;
	return a + b;
}
class Student {
private:
	int id;
	string name;
	double gpa;

public:
	void printName() {
		cout << "Student Name:" << name << "\n";
	}
public:
	void setName(string n) {
		this->name = name;
	}
	string getName() {
		return name;
	}

};
int main() {
	Student s;
	s.setName("Ali"); 
	cout << " Nameee: Ali" << s.getName() << "\n";

	//int i = 10, j = 20;
	//cout << "sum is:" << sum2(i, j) << "\n";

	//cout << "i:" << i << "\n";
	//cout << "j:" << j << "\n";

	//int x = 10;
	////x = 20;
	//int* p = &x;
	////cout << *p << "\n";
	//*p = 50;
	//cout << *p << "\n";
	//cout << x << "\n";

	//int* ptr = new int(100);
	//*ptr += 2;
	//cout << *ptr << "\n";
	return 0;
}