#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int n = 10;

	int* A = new int[n];

	if (A == NULL)
	{
		system("pause");
		return 0;
	}

	cout << "Введите элементы массива" << endl;
	for (int i = 0; i < n; i++)
	{
		cin >> A[i];
	}

	cout << "Элементы  массива: " << endl;

	for (int i = 0; i < n; i++)
	{
		cout << A[i] << '\t';
	}
	cout << endl;

	int first = -1;

	for (int i = 0; i < n; i++)
	{
		if (A[0] < A[i] && A[i] < A[n-1])
		{
			first = i;
			break;
		}
	}

	if (first != -1)
	{
		cout << "Номер 1-го элемента: " << first + 1 << endl;
	}
	else
	{
		cout << 0 << endl;
	}
	

	delete[] A;
	A = NULL;
	system("pause");
	return 0;
}