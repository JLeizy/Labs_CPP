#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int* mass = new int[10]{97, 0, -12, 26, 62, -83, -94, 0, -66, 0};

	if (mass == NULL)
	{
		system("pause");
		return 0;
	}

	cout << "Задание 4 Пункт 1):" << endl;
	int pr = 1;

	for (int i = 0; i < 10; i++)
	{
		if (i % 2 == 0)
		{
			pr *= mass[i];
		}
	}
	cout << "Произведение = " << pr << endl;

	cout << "Задание 4 Пункт 2):" << endl;
	
	int first_index = -1;

	for (int i = 0; i < 10; i++)
	{
		if (mass[i] == 0)
		{
			first_index = i;
			break;
		}
	}

	int last_index = -1;

	for (int i = 10-1; i >= 0; i--)
	{
		if (mass[i] == 0)
		{
			last_index = i;
			break;
		}
	}

	if (first_index == -1)
	{
		cout << "Сумма не может быть вычислена  - нет нулевых элементов\n";
	}
	
	else if (first_index == last_index)
	{
		cout << "Сумма не может быть вычислена только один нулевой элемент\n";
	}

	else {
		int sum = 0;

		for (int i = first_index + 1; i < last_index; i++)
		{
			sum += mass[i];
		}

		cout << "Сумма: " << sum << endl;
	}

	cout << "Задание 4 Пункт 3):" << endl;

	int* mass_1 = new int[10];
	int index = 0;

	if (mass_1 == NULL)
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < 10; i++)
	{
		if (mass[i] >= 0)
		{
			mass_1[index] = mass[i];
			index++;
		}
	}

	for (int i = 0; i < 10; i++)
	{
		if (mass[i] < 0)
		{
			mass_1[index] = mass[i];
			index++;
		}
	}

	for (int i = 0; i < 10; i++)
	{
		mass[i] = mass_1[i];
	}

	for (int i = 0; i < 10; i++)
	{
		cout << mass[i] << '\t';
	}
	cout << endl;

	delete[] mass;
	mass = NULL;
	delete[] mass_1;
	mass_1 = NULL;
	system("pause");
	return 0;
}