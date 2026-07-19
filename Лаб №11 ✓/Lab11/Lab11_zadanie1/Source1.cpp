#include <iostream>

int* create_Massive(int*, int);
int* delete_Massive(int*);
int* zapolnenie_Massive_user(int*, int);
int* print_Massive(int*, int);
bool zero_Massive_number(int*, int);

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int size;
	
	do
	{
		cout << "¬ведите размер массива: \n";
		cin >> size;
	} while (size < 1);

	int* m = NULL;
	m = create_Massive(m, size);

	m = zapolnenie_Massive_user(m, size);
	m = print_Massive(m, size);

	bool t = zero_Massive_number(m, size);
	cout << t << endl;

	m = delete_Massive(m);
	system("pause");
	return 0;
}

int* create_Massive(int* mass, int n)
{
	mass = new int[n];
	return mass;
}

int* delete_Massive(int* mass)
{
	delete[] mass;
	mass = NULL;
	return mass;
}

int* zapolnenie_Massive_user(int* mass, int n)
{
	cout << "¬ведите элементы массива";
	for (int i = 0; i < n; i++)
	{
		cin >> mass[i];
	}
	return mass;
}

int* print_Massive(int* mass, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << mass[i] << '\t';
	}
	cout << endl;
	return mass;
}

bool zero_Massive_number(int* mass, int n)
{
	bool f = true;
	
	for (int i = 1; i < n; i++)
	{
		if (mass[i] != mass[0])
		{
			cout << "’от€ бы один из элементов массива не равны между собой" << endl;			
			f = false;
			return f;
		}

		if (n <= 1)
		{
			cout << "’от€ бы один из элементов массива не равны между собой" << endl;			
			f = false;
			return f;
		}
	}

	if (f == true)
	{
		cout << "Ёлементы массива равны между собой" << endl;
	}
	else
	{
		cout << "’от€ бы один из элементов массива не равны между собой" << endl;
	}
	return f;
}