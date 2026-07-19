#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	const int  m = 3, n = 5;
	char slova[m][n]{ {'A', 'B', 'C', 'D', 'E'}, {'Z', 'X', 'C', 'Q', 'R'}, {'M', 'O', 'n', 'A', 'X'}};
	
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << slova[i][j] << '\t';
		}
		cout << endl;
	}

	system("pause");
	return 0;
}