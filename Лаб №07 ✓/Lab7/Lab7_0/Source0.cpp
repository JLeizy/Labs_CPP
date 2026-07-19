#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	const int mMax = 5, nMax = 6;
	int zxc[mMax][nMax];
	int m, n;

	cout << "Введите размер массива. Сколько строк: ";
	cin >> m;
	cout << "Введите размер массиваю Сколько столбцов :";
	cin >> n;

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << "zxc[" << i << "][" << j << "]: ";
			cin >> zxc[i][j];///////////////////
		}
	}

	cout << "\nМассив:\n";

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << zxc[i][j] << '\t';
		}
		cout << endl;
	}

	for (int j = 0; j < n; j++)
	{
		int sum_possitive = 0, count_positive = 0;

		for (int i = 0; i < m; i++)
		{
			if (zxc[i][j] > 0)
			{
				sum_possitive += zxc[i][j];
				count_positive++;
			}
		}

		if (count_positive > 0)
		{
			double sred = (double)sum_possitive / count_positive;
			cout << "Столбец " << j << " среднее значение = " << sred << endl;
		}
		else
		{
			cout << "Столбец " << j << " положительных элементов нет" << endl;
		}

	}

	system("pause");
	return 0;
}