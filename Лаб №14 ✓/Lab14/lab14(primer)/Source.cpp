#include <iostream>

using namespace std;

int main()
{
	struct emp
	{
		int empNo;
		char name[80];
		double salary;
	};
	struct date
	{
		unsigned short int year;
		unsigned short int month;
		unsigned short int day;
	};
	struct formData
	{
		date birthday;
		emp employment;
	};

	formData a = { 1933, 5, 19, 123,  "Petorva", 456.78 };
	formData b = { {1933, 5, 19}, {123, "Petrova", 456.78} };

	cout << a.birthday.year << "\t|\t" << a.birthday.month << "\t|\t" << a.birthday.day << "\t|\t" << a.employment.empNo << "\t|\t" << a.employment.name << "\t|\t"
		<< a.employment.salary << endl << b.birthday.year << "\t|\t" << b.birthday.month << "\t|\t" << b.birthday.day << "\t|\t" << b.employment.empNo << "\t|\t"
		<< b.employment.name << "\t|\t" << b.employment.salary << endl;

	a.birthday.year = 1961;
	a.birthday.month = 4;
	b.birthday.day = 26;
	b.birthday = a.birthday;

	cout << a.birthday.year << "\t|\t" << a.birthday.month << "\t|\t" << a.birthday.day << "\t|\t" << a.employment.empNo << "\t|\t" << a.employment.name << "\t|\t"
		<< a.employment.salary << endl << b.birthday.year << "\t|\t" << b.birthday.month << "\t|\t" << b.birthday.day << "\t|\t" << b.employment.empNo << "\t|\t"
		<< b.employment.name << "\t|\t" << b.employment.salary << endl;

	system("pause"); 
	return 0;
}