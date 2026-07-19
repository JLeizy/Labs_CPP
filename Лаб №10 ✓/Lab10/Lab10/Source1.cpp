#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	long int a;
	long int* pa = &a;
	long int& ra = a;

	cout << "Адрес переменной: " << &a << " значение адреса в указателе: " << pa << " адрес переменной через ссылку: " << &ra << endl;

	ra = 5;
	cout << a << '\t' << *pa << '\t' << ra << endl;

	a++;
	(*pa)++;
	ra = ra + 1;
	cout << a << '\t' << *pa << "\t" << ra << endl;

	system("pause");
	return 0;
}