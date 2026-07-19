#include <iostream>
#include <cmath>

using namespace std;
double fun(int, int);

int main()
{
	setlocale(LC_ALL, "Ru");

	int N;
	cout << "Введите значение N:";
	cin >> N;
	

	double P = fun(1, N);
	cout << "Результат:" << P << endl;

	system("pause");
	return 0;
}

double fun(int x, int r)
{
	if (r == x)
	{
		return sqrt(7 * r);
	}
	else
	{
		return sqrt(7 * x + fun(x + 1, r));
	}
}