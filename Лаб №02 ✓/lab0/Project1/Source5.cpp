#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	double w, x, y, z;

	cout << "¬ведите x" << endl;
	cin >> x;
	cout << "¬ведите y" << endl;
	cin >> y;
	cout << "¬ведите z" << endl;
	cin >> z;

	w = (((pow(x, y + 1) + exp(y - 1)) / (1 + (x * fabs(y - tan(z))))) * (1 + fabs(y - x))) + (pow(fabs(y - x), 2) / 2) - (pow(fabs(y - x), 3) / 3);
	cout << w << endl;
}