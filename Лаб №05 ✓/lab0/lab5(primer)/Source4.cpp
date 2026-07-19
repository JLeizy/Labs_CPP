#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	cout << "Интерация N i\ti^2\tsqrt(i)\n--------------------------------------\n";
	int i = 0;

	do
	{
		cout << "Интерация N" << i << ":\t" << pow(i, 2) << '\t' << sqrt(i) << endl;
		i++;
	} 
	while (i < 10);
	cout << "---------------------------------------------------\n\tЦикл while-do завершен.\n";
	system("pause");
	return 0;
}