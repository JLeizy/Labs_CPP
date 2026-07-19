#include<iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "RU");

	int m, n;

	do
	{
		cout << "Введите количество строк: ";
		cin >> m;
	} while (m < 1 || cin.fail());

	do
	{
		cout << "Введите количество столбцов: ";
		cin >> n;
	} while (n < 1 || cin.fail());

	double** mass = new double* [m];

	if (mass == NULL)
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < m; i++)
	{
		mass[i] = new double[n];

		if (mass[i] == NULL)
		{
			cout << "Не удалось создать строку\n";

			for (int j = 0; j < i; j++)
			{
				delete[] mass[j];
				mass[j] = NULL;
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
			cout << "Введите значения элементов массива: ";
			cin >> mass[i][j];
		}
	}

	cout << "Print array:" << endl;
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << mass[i][j] << "\t";
		}
		cout << endl;
	}

	for (int i = 0; i < m; i++)
	{
		delete[] mass[i];
		mass[i] = NULL;
	}
	delete[] mass;
	mass = NULL;
	system("pause");
	return 0;
}