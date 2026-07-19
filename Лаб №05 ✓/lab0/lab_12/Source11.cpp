#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	double x, sum = 0.00;
	cout << "x: ";
	cin >> x;
	int k0, k1;
	cout << "Начальное k: ";
	cin >> k0;
	cout << "Конечное k: ";
	cin >> k1;

	if (k0 > k1)
	{
		int t = k0;
		k0 = k1;
		k1 = t;
		cout << "\nЗначения поменялись местами.\n";
	}

	for (int k = k0; k < k1 ; k++)
	{
		size_t f = 1;
		for (int i = 1; i < k + 1; i++)
		{
			f *= i;
		}
		cout << "Факториал " << k << ": " << f << endl;
		sum = sum + (pow(-1, k) * (pow(x, k) / f));
		cout << "Промежуточное сумма: " << sum << endl;
	}

	cout << "\nИтоговая сумма: " << sum << endl;
	system("pause");
	return 0;
}