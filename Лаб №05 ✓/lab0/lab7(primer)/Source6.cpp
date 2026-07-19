#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	cout << "Интерация N i\ti^2\tsqrt(i)\n--------------------------------------\n";
	
	for (int i = 0; i < 50; i++)
	{
		cout << "Итнерация N " << i << "началась:\t" << pow(i, 2) << '\t' << sqrt(i) << endl;
		if (i == 5)
		{
			cout << "Сработал continue.\n";
			continue;
		}
		if (i == 10)
		{
			cout << "Сработал break.\n";
			break;
		}
		cout << "Интерация N " << i << " заврешена.\n";
	}

	cout << "---------------------------------------------------\n\tЦикл while-do завершен.\n";
	system("pause");
	return 0;
}