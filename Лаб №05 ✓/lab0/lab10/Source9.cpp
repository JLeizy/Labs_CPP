#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	unsigned long long int n = 0;
	long double x, eps;
	cout << "Введите x: ";
	cin >> x;
	cout << "Введите требуемую точность вычислений: ";
	cin >> eps;
	long double y = 1, yRez = 0;

	while (fabs(y) > eps)
	{
		cout << "n: " << n;
		unsigned long long int f = 1;
		for (int i = 1; i < n; i++)
		{
			f *= i;
		}
		cout << ", Факториал " << n << "=" << f;
		y = pow(x, n) / f;
		yRez += y;
		cout << "\t\t\ty: =" << y << "\t\t\tuRez: " << yRez << endl;
		n += 2;
	}

	long double yRez2 = (exp(x) + exp(-x)) / 2;
	cout << "Точность: " << eps << ", Итоговая сумма: " << yRez << ", Расчет по формуле2: " <<yRez2 << endl;
	system("pause");
	return 0;
}