#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int m = 10, n = 10;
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
			cout << "Не удалось создать строку: \n";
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

	int** mass_1 = new int* [10]//////////////////////////

		{new int[10]
			{ 16, 78, 0, 6, -29, 19, -52, 65, 65, 51 },
			{ new int[10]
			{ -79, -22,  32, -25, -62, -69,  -2, -59, -75,  89 } },
			{ new int[10]
			{ -87,  95, -22,  85, -49, -75,  76,  73, -59, -52 } },
			{ new int[10]
	{ 30,  49,  49, -48,   0,  57,  -6, -85,   0, -18 } },
			{ new int[10]
	{ -99, -21, -95,  64,  22,  -2,  69, -84,  -1, -71 } },
			{ new int[10]
	{ -25,  47,  72,  43,  15, -44,  44,  61,   4,  74 } },
		new int[10] { 88, -61, 0, -64, -83, -83, -83, 90, 15, 8 },
		new int[10] { -54, 99, 73, 35, -67, -87, 85, -93, -70, 10 },
		new int[10] { 98, 58, -10, -29, 95, 62, 77, 89, 36, -32 },
		new int[10] { 78, 60, -79, -18, 30, -13, -34, -92, 1, -38 }
		};


	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			mass[i][j] = mass_1[i][j];
		}
	}

	cout << "Massiv: \n";
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << mass[i][j] << '\t';
		}
		cout << endl;
	}

	int count = 0;
	for (int j= 0; j < n; j++)
	{
		for (int i = 0; i < m; i++)
		{
			if (mass[i][j] == 0)
			{
				count++;
				break;
			}
		}
	}
	cout << "Количество столбцов, содержащих хотя бы 1 нулевой элемент: " << count << endl;

	int max_length = 0, nomber_m = -1;

	for (int i = 0; i < m; i++)
	{
		int length = 1, seria = 1;

		for (int j = 1; j < n; j++)
		{
			if (mass[i][j] == mass[i][j - 1])
			{
				length++;
			}
			else
			{
				if (length > seria)
				{
					seria = length;
				}
				length = 1;
			}
		}
		if (length > seria)
		{
			seria = length;
		}
		if (seria > max_length)
		{
			max_length = seria;
			nomber_m = i;
		}
	}

	if (nomber_m != -1)
	{
		cout << "Номер строки: " << nomber_m << endl;
	}
	else
	{
		cout << "Серий не найдено" << endl;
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