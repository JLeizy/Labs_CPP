#include <iostream>
#include<ctime>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");
	srand(time(NULL));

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

	int** mass = new int* [m];

	if (mass == NULL)
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < m; i++)
	{
		mass[i] = new int[n];
		if (mass[i] == NULL)
		{
			cout << "Не удалось создать строку \n";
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

	int a = -95, b = -15;
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			mass[i][j] = a + rand() % (b - a + 1);
		}
	}

	cout << "Show massive: " << endl;
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << mass[i][j] << " | ";
		}
		cout << endl;
	}

	cout << "Show reverse " << endl;
	for (int i = m - 1; i >= 0; i--)
	{
		for (int j = n - 1; j >= 0; j--)
		{
			cout << mass[i][j] << " | ";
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