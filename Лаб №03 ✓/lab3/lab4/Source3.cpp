#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	double x, z, b, y;
	const double P = 3.1415926535897932384626433832795028;

	cout << "Введите 'z'" << endl;
	cin >> z;
	cout << "Введите 'b'" << endl;
	cin >> b;

	if (b == 0)
	{
		cout << "Вы ввели недопустимое значение 'b'" << endl;
		system("pause");
		return 0;
	}

	if (z < 1)
	{
		x = z / b;
		y = -P + pow(cos(pow(x, 3)), 2) + pow(sin(pow(x, 2)), 3);
		cout << " Вы выбрали ветку, где z < 1" << endl << "Итоговое значение = " << y << endl;
	}
	if (z >= 1)////////////////
	{
		if (z * b < 0)
		{
			cout << "Вы ввели недопустимые значения 'z' и(или) 'b', они приведут к отрицательному 'x' при извлекания из корня => будет ошибка " << endl;
			system("pause");
			return 0;
		}
		x = sqrt(pow((z * b), 3));
		y = -P + pow(cos(pow(x, 3)), 2) + pow(sin(pow(x, 2)), 3);
		cout << "Вы выбрали ветку, где z >= 1" << endl <<  "Итоговое значение = " << y << endl;
	}

	system("pause");
	return 0;
}