#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	double x, y, z, v;
	cout << "Введите значение 'x'" << endl;
	cin >> x;
	cout << "Введите значение 'y'" << endl;
	cin >> y;
	cout << "Введите значение 'z'" << endl;
	cin >> z;

	v = ((1 + pow(sin(x + y), 2)) / abs(x - (2 * y / (1 + pow(x, 2) * pow(y, 2))))) * pow(x, fabs(y)) + pow(cos(atan(1 / z)), 2.0);

	cout << "Ваше итоговое значение = " << v << endl;
	system ("pause");
	return 0;
}