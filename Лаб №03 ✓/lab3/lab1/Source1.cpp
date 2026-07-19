#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	double a, f, x, y;
	int p;

	cout << "Введите 'x': " << endl;
	cin >> x;
	cout << "Введите 'y': " << endl;
	cin >> y;
	cout << "Меню:" << endl << "1-расчитать sh(x)"<< endl << "2-расчитать x^2" << endl << "3-расчитать эскпоненту exp(x)" << endl <<  "Выберите пункт меню : ";
	cin >> p;

	switch (p)
	{
		case 1:
		{
			f = sinh(x);
			cout << "Вы выбрали 1-ую ветку вычислений"  << endl;
			break;
		}
		case 2: 
		{
			f = pow(x, 2);
			cout << "Вы выбрали 2-ую ветку вычислений"  << endl;
			break;
		}
		case 3:
		{
			f = exp(x);
			cout << "Вы выбрали 3-ью ветку вычислений"  << endl;
			break;
		}
		default:
		{
			cout << "Такого варианата нет\n";
			system("pause");
			return 0;
			break;
		}
	}
	cout << "f(x)= " << f << endl;

	if (x > y)
	{
		a = pow((abs( f - y)), 1.0/3.0) + tan(f);
		cout << "Результат вычислений: " << a << endl;
	}
	
	if (x < y)
	{
		a = pow((y - f), 3) + cos(f);
		cout << "Результат вычислений: " << a << endl;
	}

	if (x == y)
	{
		a = pow((f + y), 2) + pow(x, 3);
		cout << "Результат вычислений: " << a << endl;
	}

	system("pause");
	return 0;
}