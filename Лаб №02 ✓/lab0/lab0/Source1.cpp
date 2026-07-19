#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	double x, y, z, s;
	m:cout << "Введите значение 'x': " << endl;
	cin >> x;
	cout << "Введите значение 'y': " << endl;
	cin >> y;
	cout << "Введите значение 'z': " << endl;
	cin >> z;

	if ((pow(x, 2) + pow(y, 2) + 2) == 0)
	{
		goto m;
	}

	s = ((pow(9 + pow(x - y, 2), 1.0 / 3.0)) / (pow(x, 2) + pow(y, 2) + 2) - (exp(abs(x - y)) * pow(tan(z), 3)));
	
	cout << "Итоговое значение = " << s << endl;
	system("pause");
	return 0;
}
