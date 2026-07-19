#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	
	const double Pi = 3.141592653589793;
	long long int n = 0;
	long  double x, a, b, h;
	cout << "Введите a \n";
	cin >> a;
	cout << "Введите b \n";
	cin >> b;
	if (a > b)
	{
		long double l = a;
		a = b;
		b = l;
		cout << "Значения поменялись местами \n";
	}
	cout << "Введите шаг \n";
	cin >> h;

	if (h <= 0 || h > (b - a))
	{
		h = (b - a) / 5;
		cout << "Некорректный шаг. Установлен h = " << h << endl;
	}

	cout << "Введите n (до 20) \n";
	cin >> n;
	if (n < 0)
	{
		n = abs(n);
		cout << "Не может быть отрицательным \n";
	}

	if (n == 0)
	{
		n = 1;
		cout << "Не может быть 0 \n";
	}

	long double s0 = 0, S = 0, Y = 0, raznost = 0;
	cout << "|\tx\t|\ts(x)\t|\tY(x)\t|\tY(x)-S(x)\t|\t" << endl;

	for (x = a; x <= b + h / 2; x = x + h)
	{
		S = 0;
		unsigned long long int f = 1;
		
		for (int k = 0; k <= n; k++)
		{
			if (k > 0)
			{
				f = f * k;
			}
			s0 = (cos((k * Pi) / 4) / f) * pow(x, k);
			S = S + s0;
		}
		Y = exp((x * cos(Pi / 4))) * cos((x * sin(Pi / 4)));
		raznost = fabs(S - Y);
		cout << "|\t" << x << "\t|\t" << S << "\t|\t" << Y << "\t|\t" << raznost << "\t|\t" << endl;
	}

	system("pause");
	return 0;
}
