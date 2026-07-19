#include <iostream>
#include <ctime>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int m, n; // m - строки, n - столбцы

	do
	{
		cout << "Введите количество строк: ";
		cin >> m;
	} 
	while (m > 1);
	
	do
	{
		cout << "Введите количество столбцов: ";
		cin >> n;
	} 
	while (n > 1);

	int** mass = new int* [m];

	if (mass == NULL)
	{
		cout << "Не удалось создать массив ";
		system("pause");
		return 0;
	}

	for (int i = 0; i < m; i++)
	{
		mass[i] = new int[n];

		if (mass[i] == NULL)
		{
			cout << "Не удалось создать строку " << i << endl;

			for (int j = 0; j < i; j++)
			{
				delete[] mass[j];
			}
			delete[] mass;
			mass = NULL;
			system("pause");
			return 0;
		}
	}

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << "Введите значение mass[" << i << "][" << j << "]: ";
			cin >> mass[i][j];
		}
	}

	cout << "\nПечать двумерного массива:\n";

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << mass[i][j] << "\t";
		}
	}
	cout << endl;
	cout << "Конец печати массива\n\n";

	for (int h = 0; h < m; h++)
	{
		for (int i = 0; i < m; i++)
		{
			for (int j = 0; j < n; j++)
			{
				if (j < n - 1 && mass[i][j] > mass[i][j + 1])
				{
					int t = mass[i][j];
					mass[i][j] = mass[i][j + 1];
					mass[i + 1][0] = t;
				}
				else
				{
					if (i < m - 1 && mass[i][j] > mass[i + 1][0])
					{
						int t = mass[i][j];
						mass[i][j] = mass[i + 1][0];
						mass[i + 1][0] = t;
					}
				}
			}
		}
	}

	cout << "\nОтсортированный массив:\n";

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << mass[i][j] << '\t';
		}
		cout << endl;
	}
	cout << "Конец печати отсортированнного массива \n\n";

	for (int i = 0; i < m; i++)
	{
		delete[] mass[i];
	}

	delete[] mass;
	mass = NULL;
	system("pause");
	return 0;
}