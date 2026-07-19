#include <iostream>
#include<cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	double x, y, c, f;
	int p;

	cout << "Введите x " << endl;
	cin >> x;
	cout << "Введите y " << endl;
	cin >> y;
	cout << "Меню" << endl<< "1-расчитать e^x"<< endl << "2 - расчитать x ^ 2" << endl;
	cin >> p;

	switch (p)
	{
		case 1:
		{
			f = exp(x);
			break;
		}
		case 2:
		{
			f = pow(x, 2);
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

	if (x - y > 0)
	{
		c = pow(x, 2) + pow(y, 2) + sin(y);
	}

	if (x - y < 0)
	{
		c = pow((f - y), 2) + cos(y);
	}

	if (x - y == 0)
	{
		c = pow((y - f), 2) + tan(y);
	}

	cout << "x = " << x << "  y = " << y << "  f(x) = " << f << " ";
	
	if (p == 1)
	{
		cout << "exp(x)";
	}

	if (p == 2)
	{
		cout << "x^2";
	}

	cout << "  c = " << c <<  endl;
	system("pause");
	return 0;
}