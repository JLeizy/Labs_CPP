#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	cout << "Интерация номер i\ti^2\tsqrt(i)\n --------------------------------------------\n ";

	for (int i = 0; i < 50; i += 3)
	{
		cout << "Интерация номер " << i << '\t' << pow(i, 2) << '\t' << sqrt(i) << endl;
	}

	cout << "---------------------------------------\n\tЦикл завершен.\n";
	system("pause");
	return 0;
}