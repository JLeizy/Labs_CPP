#include <iostream>
#include<cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	float x0, y0, x1, y1, a, a_1;


	cout << "¬ведите координаты точик 'A'" << endl;
	cout << "¬ведите координату x0" << endl;
	cin >> x0;
	cout << "¬ведите координату y0" << endl;
	cin >> y0;

	cout << "¬ведите координаты точик 'B'" << endl;
	cout << "¬ведите координату x1" << endl;
	cin >> x1;
	cout << "¬ведите координату y1" << endl;
	cin >> y1;

	a = sqrt((pow(x0, 2) + pow(y0, 2))); // A
	a_1 = sqrt((pow(x1, 2) + pow(y1, 2))); // B

	if (a > a_1)
	{
		cout << "ќт начала координат наиболее удалена точка 'A'" << endl;
	}
	if (a < a_1)
	{
		cout << "ќт начала координат наиболее удалена точка 'B'" << endl;
	}
	if (a == a_1)
	{
		cout << "ќбе точки наход€тс€ на одинаковом рассто€нии" << endl;
	}
	system("pause");
	return 0;
}