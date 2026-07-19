#include <iostream>
#include <algorithm>
#include<ctime>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");
	srand(time(NULL));

	const int m = 17, n = 10;
	int mas[m][n];

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			mas[i][j] = -99 + rand() % (-90 - (-99) + 1);
		}
	}

	cout << "Show massiv: \n";

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << mas[i][j] << " ";
		}
		cout << endl;
	}

	cout << "Show reverse massiv: \n";

	for (int i = m-1; i >= 0; i--)
	{
		for (int j = n-1; j >= 0; j--)
		{
			cout << mas[i][j] << " ";
		}
		cout << endl;
	}

	system("pause");
	return 0;
}