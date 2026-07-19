#include <iostream>
#include <ctime>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");
	const int n0 = 100;
	int n = n0;
	int m[n0];
	srand(time(NULL));

	for (int i = 0; i < n0; i++)
	{
		m[i] = -99 + rand() % 199;
		cout << m[i] << ' ';
	}

	for (int i = 0; i < n; i++)
	{
		if (m[i] < 0)
		{
			for (int j = i + 1; j < n; j++)
			{
				m[j - 1] = m[j];
			}
			n--;
			i--;
		}
	}

	cout << "\n\n Печать измененного массива \n";

	for (int i = 0; i < n; i++)
	{
		cout << m[i] << ' ';
	}

	cout << "\n\n Печать измененного массива завершена \n В массиве осталось " << n << " неотрицательных элементов\n";
	system("pause");
	return 0;
}