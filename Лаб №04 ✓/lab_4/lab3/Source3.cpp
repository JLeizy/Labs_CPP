#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	int x;
	cout << "Введите число " << endl;
	cin >> x;

	if (x > 100 && x < 120)
	{
		cout << "Число " << x << " относится к группе A" << endl;
	}
	else if (x > 0 && x <= 100 && x % 5 == 0)
	{
		cout << "Число " << x << " относится к группе B" << endl;
	}
	else if (x % 2 == 0 && x < 0)
	{
		cout << "Число " << x << " относится к группе C" << endl;
	}
	else
	{
		cout << "Число " << x << " относится к группе D" << endl;
	}

	system("pause");
	return 0;
}