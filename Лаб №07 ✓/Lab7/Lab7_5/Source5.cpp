#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	const int m = 6, n = 5;
	double mas[m][n]{
		{1.1, 2.2, 3.3, 4.3, 5.7},///////////////////
		{6.12, 7.23, 8.0, 9.43, 10.0},
		{0.3, 10.1, 20.4, 30.0, 40.5},
		{9.43, 0.3, 5.7, 20.4, 30.0},
		{10.1, 3.3, 7.23, 40.5, 1.1},
		{8.0, 4.3, 6.12, 2.2, 10.0}
	};
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << mas[i][j] << " " << " | ";
		}
		cout << endl;
	}

	cout << "New vision of array: \n";

	int count = 0;
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (count % 4 == 0) 
			{
				cout << mas[i][j] << " " << " | ";
			}
			count++;
		}
	}

	system("pause");
	return 0;
}