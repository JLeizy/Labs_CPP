#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	const int mMax = 4, nMax = 3;
	float x[mMax][nMax];
	int m, n;

	cout << "Введите размер массива. Сколько строк: ";
	cin >> m;
	cout << "Введите размер массиваю Сколько столбцов :";
	cin >> n;

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << "x[" << i << "][" << j << "]: ";
			cin >> x[i][j];
		}
	}
	cout << "\nМассив:\n";

	for(int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << x[i][j] << '\t';
		}
		cout << endl;
	}

	int countNegativ = 0, countPositiv = 0;
	cout << "\nИзмененный массив:\n";

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (x[i][j] < 0)
			{
				x[i][j] = 1;
				countNegativ++;
			}
			else
			{
				if (x[i][j] > 0)
				{
					x[i][j] = 8;
					countPositiv++;
				}
			}
			cout << x[i][j] << '\t';
		}
		cout << endl;
	}

	cout << "Заменено занчений меньше нуля:" << countNegativ << "\nЗаменено значений больше нуля: " << countPositiv << endl;
	system("pause");
	return 0;
}