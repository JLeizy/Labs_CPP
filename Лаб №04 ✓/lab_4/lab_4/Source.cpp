#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	double a, f, s, x, y;
	int p;

	cout << "Введите x: " << endl;
	cin >> x;
	cout << "Введите y: " << endl;
	cin >> y;
	cout << "Меню:" << endl << "1- расчитать sh (x)" << endl << "2 - расчитать x ^ 2" << endl << "3 - расчитать экспоненту exp(x)" << endl << "Выбирите пункт меню : " << endl;
	cin >> p;

	switch (p)
	{
	case 1:
	{
		f = sinh(x);
		cout << p << endl;
		break;
	}
	case 2:
	{
		f = pow(x, 2);
		cout << p << endl;
		break;
	}
	case 3:
	{
		f = exp(x);
		cout << p << endl;
		break;
	}
	default:
	{
		cout << "Вы ввели несуществующий вариант\n";
		system("pause");
		return 0;
		break;
	}
	}
	cout << "f(x) = " << f << endl;
	a = abs(x * y);
	cout << "|x * y| = " << a << endl;

	if (a < 5)
	{
		cout << "Для таких случаев решение не предусмотрено" << endl;
		system("pause");
		return 0;
	}
	else
	{



		if (a > 10)
		{
			s = abs(f) + log(y);
		}
		else
		{
			s = exp(f + y);
		}

		if (a == 5)
		{
			s = sin(x) + tan(y);
		}
	}

	cout << "Результат вычислений: " << s << endl;
	system("pause");
	return 0;
}