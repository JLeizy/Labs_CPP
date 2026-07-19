#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	long long int n = 0;
	long double x, a, b, h;
	cout << "Введите a ";
	cin >> a;
	cout << "Введите b ";
	cin >> b;

	if (a > b)
	{
		long double l;
		l = a;
		a = b;
		b = l;
		cout << "Значения a и b поменялись местами\n";
	}

	cout << "Введите кол-во шагов (не более 20) "<< endl;
	cin >> n;
	if (n < 0)
	{
		n = abs(n);
		cout << "Ваше отрицательное значение стало положительным";
	}

	if (n == 0)
	{
		n = 1;
		cout << "Кол-во шагов не может быть 0 \n";
	}

	h = (b - a) / n;

	long double s0 = 0,  S = 0, Y = 0;  
	cout << "|\tx\t|\ts(x)\t|\tY(x)\t|\t" << endl;

	for (x = a; x <= b + h/2; x = x + h)
	{
		S = 0;
		for (int i = 0; i <= 20; i ++)
		{
			unsigned long long int f = 1;
			for (int j = 1; j < i + 1; j++)
			{
				f *= j;
			}
			s0 = pow(2*x, i) / f;
			S = S + s0;
		}
		Y = exp(2 * x);
		cout << "|\t" << x << "\t|\t" << S << "\t|\t" << Y << "\t|\t" << endl;
	}

	system("pause");
	return 0;
}