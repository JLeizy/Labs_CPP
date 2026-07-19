#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	float x, y, z, min, max, p;
	cout << "¬ведите 'x'" << endl;
	cin >> x;
	cout << "¬ведите 'y'" << endl;
	cin >> y;
	cout << "¬ведите 'z'" << endl;
	cin >> z;

	if (x == y || x == z || y ==z )
	{
		cout << "¬ы ввели одинаковые числа, они недопустимы\n¬ведите значени€ заново" << endl;
		cout << "¬ведите 'x'" << endl;
		cin >> x;
		cout << "¬ведите 'y'" << endl;
		cin >> y;
		cout << "¬ведите 'z'" << endl;
		cin >> z;
	}

	if (x > y)
	{
		min = y;
	}
	else
	{
		min = x;
	}

	if (y > z)
	{
		max = y;
	}
	else
	{
		max = z;
	}

	p = abs(min - max) / 2;

	cout << "¬аше итоговое значение = " << p << endl;
	
	system("pause");
	return 0;
}