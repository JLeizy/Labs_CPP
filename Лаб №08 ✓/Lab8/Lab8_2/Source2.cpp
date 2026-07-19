#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int n;

	do {
		cout << "Сколько значений в массиве" << endl;;
		cin >> n;
	} 
	while (n < 1);

	int* mass = new int[n];

	if (mass == NULL)
	{
		system("pause");
		return 0; 
	}

	cout << "Введите элементы массива" << endl;
	for (int i = 0; i < n; i++)
	{
		cin >> mass[i];
	}

	cout << "Элементы  массива: " << endl;

	for (int i = 0; i < n; i++)
	{
		cout << mass[i] << '\t';
	}
	cout << endl;

	int last = -1;

	for (int i = n - 1; i >= 0; i--)
	{
		if (mass[i] > 0)
		{
			last = i;
			break;
		}
	}

	if (last == 0)
	{
		cout << "Задача не имеет решения" << endl;
	}
	else if (last == -1)
	{
		cout << "Задача не имеет решения" << endl;
	}
	else
	{
		int sum = 0;
		
		for (int i = 0; i < last; i++)
		{
			sum += mass[i];
		}
		cout << "Сумма = " << sum << endl;
	}

	delete[] mass;
	mass = NULL;
	system("pause");
	return 0;
}