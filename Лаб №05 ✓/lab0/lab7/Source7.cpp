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
	long double ch = 1, y = ch;
	for (; fabs(ch) > eps; n++)
	{ 
		cout << "Интерация N " << n << "б Слагаемое: " << ch << "\t\t\t\tПромежуточная сумма: " << y << endl;
		ch = ch * pow(x, 2) / ((2 * n + 1) * (2 * n + 2));
		y = y + ch;
	}

	long double y2 = (exp(x) + exp(-x)) / 2;
	cout << endl << "x = " << x << ", Точность: " << eps << ", Итоговая сумма: " << y << ", Сумма2: " << y2 << endl;
	cout << "Кол-во интераций n = "<< n << endl;
	system("pause");
	return 0;
}