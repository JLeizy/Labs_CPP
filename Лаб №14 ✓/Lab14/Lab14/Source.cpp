#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <Windows.h>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	struct emp
	{
		int empNo;
		char name[80];
		double salary;
	};

	emp engineer, teacher, professor;
	emp professor0 = { 121, "Складовская", 710000.95 };

	professor0.empNo = 121;
	strcpy(professor0.name, "Складовская");
	professor0.salary = 710000.95;
	emp eng = { 123, "Иванов", 65000 }, teach = { 124, "Петров", 45000 }, prof = { 127, "Сидоров", 790000 };

	struct myStruct
	{
		double re;
		int im;
	} c1, c2, c3;

	struct enyStruct
	{
		double re;
		int im;
	}x1 = { 0.5, 0 }, x2 = { 1.99, -2 }, x3 = {-6.09, 1};

	engineer.empNo = 34;
	strcpy(engineer.name, "Попов");
	engineer.salary = 67000.92;
	cout << "Введите номер работника 1 : ";
	cin >> teacher.name;
	
	teacher.salary = engineer.salary / 2;
	cout << "Введите номер работника 2:";
	cin >> professor.empNo;
	cout << "Введите пполные Фамилию Имя и Отчетсво работника 2: ";
	cin.ignore();
	cin.getline(professor.name, 80);

	professor.salary = teacher.salary * 1.5;

	cout << professor0.empNo << "\t|\t" << professor0.name << "\t|\t" << professor.salary << endl << eng.empNo << "\t|\t" << eng.name << "\t|\t" << "\t|\t" << eng.salary << endl
		<< teach.empNo << "\t | \t" << teach.name << "\t|\t" << teach.salary << endl << prof.empNo << "\t|\t" << prof.name << "\t|\t" << prof.salary << endl
		<< engineer.empNo << "\t|\t" << engineer.name << "\t|\t" << engineer.salary << endl << teacher.empNo << "\t|\t" << teach.name << "\t|\t" << teach.salary << endl
		<< professor.empNo << "\t|\t" << professor.name << "\t|\t" << professor.salary << endl << "------------------------------\n";

	c1.re = 12.5;
	c1.im = -24;
	c2.re = c1.re * c1.re + c1.im * c1.im;
	c2.im = pow(c1.im, 3);

	cout << x1.re << "\t|\t" << x1.im << "\t|\t" << endl << x2.re << "\t|\t" << x2.im << "\t|\t" << endl << x3.re << "\t|\t" << x3.im << "\t|\t" << endl
		<< c1.re << "\t|\t" << c1.im << "\t|\t" << endl << c2.re << "\t|\t" << c2.im << "\t|\t" << endl;

	system("pause");
	return 0;
}