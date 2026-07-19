#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int m;

	do {
		cout << "—колько значений в массиве" << endl;;
		cin >> m;
	} 
	while (m < 1);

	double* A = new double[m];

	double* B = new double[m];
	
	if (A == NULL)
	{
		system("pause");
		return 0;
	}

	if (B == NULL)
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < m; i++)
	{
		cout << "¬ведите элементы 1-го массива" << endl;
		cin >> A[i];
	}

	cout << "Ёлементы 1-го массива: " << endl;

	for (int i = 0; i < m; i++)
	{
		cout << A[i] << '\t';
	}
	cout << endl;

	for (int i = 0; i < m; i++)
	{
		cout << "¬ведите элементы 2-го массива" << endl;
		cin >> B[i];
	}

	cout << "Ёлементы 2-го массива: " << endl;

	for (int i = 0; i < m; i++)
	{
		cout << B[i] << '\t';
	}
	cout << endl;


	int iMin_A = 0, iMin_B = 0;
	double min_A = A[iMin_A];
	double min_B = B[iMin_B];

	for (int i = 0; i < m; i++) 
	{
		if (A[i] < min_A)
		{
			min_A = A[i];
			iMin_A = i;
		}
	}

	for (int i = 0; i < m; i++)
	{
		A[i] += min_A;
	}

	for (int i = 0; i < m; i++)
	{
		if (B[i] < min_B)
		{
			min_B = B[i];
			iMin_B = i;
		}
	}

	for (int i = 0; i < m; i++)
	{
		B[i] += min_B;
	}

	cout << "»змененные массивы" << endl;
	cout << "1-ый массив:" << endl;
	for (int i = 0; i < m; i++)
	{
		cout << A[i] << '\t';
	}
	cout << endl;

	cout << "2-ой массив: " << endl;
	for (int i = 0; i < m; i++)
	{
		cout << B[i] << '\t';
	}
	cout << endl;

	delete[]  A;
	A = NULL;
	delete[] B;
	B = NULL;

	system("pause");
	return 0;
}