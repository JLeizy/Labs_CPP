#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	const int mMax = 5, nMin = 5;
	double mas[mMax][nMin];
	int m, n;

	cout << "Введите размер массива. Сколько строк ";
	cin >> m;
	cout << "Введите размер массива. Сколько столбцов ";
	cin >> n;

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << "mas[" << i << "][" << j << "]: ";
			cin >> mas[i][j];
		}
	}

	cout << "\nМассив:\n";

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << mas[i][j] << '\t';
		}
		cout << endl;
	}

	cout << "Print array: \n";

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << mas[i][j] << " " << " | ";
		}
		cout << endl;
	}

	system("pause");
	return 0;
}