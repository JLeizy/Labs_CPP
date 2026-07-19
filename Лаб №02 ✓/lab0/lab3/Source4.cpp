#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	float a, b, sum, rasn, pr, chastnoe;
	cout << "Введите 'a': " << endl;
	cin >> a;
	cout << "Введите 'b': " << endl;
	cin >> b;

	sum = a + b;
	rasn = a - b;
	pr = a * b;
	chastnoe = a / b;

	cout << "Сумма = " << sum << endl;
	cout << "Разность = " << rasn << endl;
	cout << "Произведение = " << pr << endl;
	cout << "Частное = " << chastnoe << endl;

	system("pause");
	return 0;
}