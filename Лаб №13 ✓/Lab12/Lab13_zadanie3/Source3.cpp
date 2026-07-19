#include <iostream>
using namespace std;
int fun(int);

int main()
{
	setlocale(LC_ALL, "Ru");

	cout << "Способ без рекурсии" << endl;
	int x, count = 0;
	cout << "Введите число:";
	cin >> x;
	x = abs(x);
	int x1 = x;

	while(x > 0)
	{
		count++;
		x = x / 10;
	}
	cout << "Количество цирф:" << count << endl;

	cout << "Способ с рекурсией" << endl;

	int rezult = fun(x1);
	cout << "Количество цирф:" << rezult << endl;

	system("pause");
	return 0;
}

int fun(int number)
{
	if (number == 0)
	{
		return 1;
	}
	else if (number < 10)
	{
		return 1;
	}
	else
	{
		return 1 + fun(number / 10);
	}
}