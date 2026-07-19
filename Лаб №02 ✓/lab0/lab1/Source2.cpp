#include <iostream>;
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	float z1, z2, a;
	cout << "Введите значение 'a': ";
	cin >> a;

	z1 = (sin((2 * a)) + sin((5 * a)) - sin((3 * a))) / ((cos(a) + 1) - (2 * pow(sin((2 * a)), 2)));
	z2 = 2 * sin(a);

	cout << "Значение z1 = " << z1 << endl;
	cout << "Значение z2 =" << z2 << endl;

	system("pause");
	return 0;
}