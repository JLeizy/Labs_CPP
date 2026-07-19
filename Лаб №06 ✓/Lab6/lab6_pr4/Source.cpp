#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	const int n = 93;
	unsigned long long int m[n];

	m[0] = 0;
	m[1] = 1;

	for (int i = 2; i < n; i++)
	{
		m[i] = m[i - 1] + m[i - 2];
	}
	cout << "Числа фибоначчи\n";

	for (int i = 0; i < n; i++)
	{
		cout << i << "\t\t" << m[i] << endl;
	}

	system("pause");
	return 0;
}