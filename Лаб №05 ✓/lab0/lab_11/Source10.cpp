#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	long long int n = 0;
	long double x, a, b, h;
	cout << "Введите a: ";
	cin >> a;
	cout << "Введите b: ";
	cin >> b;

	if (a > b)
	{
		long double t = a;
		a = b;
		b = t;
		cout << "Значения a и b поменяны.\n";
	}
	cout << "Введите количество шагов между a и b ( n <= 20, так как влияет на расчет факториала): ";
	cin >> n;

	if (n < 0)
	{
		n = -n;
		cout << "Количество шагов должно быть неотрицательным.  n: " << n << endl;
	}
	if (n == 0) n = 1; 

	h = (b - a) / n; 
	long double s0 = 0, S = 0, Y = 0, raznost = 0;
	cout << "|\tx\t|\ts(x)\t|\tY(x)\t|\t|S(x)-Y(x)|\t|\n";

	for (x = a; x <= b + h / 2; x = x + h)
	{
		S = 0; 
		for (int i = 0; i < n + 1; i += 2)
		{
			size_t f = 1; // unsigned long long int 
			for (int j = 1; j < i + 1; j++)
			{
				f *= j;
			}
			s0 = pow(x, i) / f;
			S = S + s0;
		}
		Y = (exp(x) + exp(-x)) / 2;
		raznost = fabs(S - Y);
		cout << "|\t" << x << "\t|\t" << S << "\t|\t" << Y << "\t|\t" << raznost << "\t|\n"; 
	}

	system("pause");
	return 0;
}