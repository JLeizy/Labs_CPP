#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	double k1, k2, t2, a;

	cout << "Введите 'k1'" << endl;
	cin >> k1;
	cout << "Введите 'k2'" << endl;
	cin >> k2;

	a = k1 * k2;

	if (a == 0 || a <= 0)//////
	{
		cout << "Для таких случаев решение не предусмотрено" << endl;
		system("pause");
		return 0;
	}
	else
	{
		if (0 < a &&  a <= 1)
		{
			t2 = sqrt(abs(2 * k1 - (5 * pow(k2, 2)))) * exp(k1 + k2);
			cout << "Вы выбрали ветку, где 0 <= k1*k2 <= 1" << endl <<"Ваш итоговый результат: " << t2 << endl;
		}
		if (a > 1)
		{
			t2 = sqrt((abs(2 * pow(k1, 2)) + 5 * k2)) * exp(k1 - k2);
			cout << "Вы выбрали ветку, где  k1*k2 > 1" << endl << "Ваш итоговый результат : " << t2 << endl;
		}
	}

	system("pause");
	return 0;
}