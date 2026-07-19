#include <iostream>
#include<cmath>

double* create_Massive(double*, int);
double* del_Massive(double*);
double* zapolnenie_Massiva_user(double*, int);
double* print_Massive(double*, int);
void sum_pr_colvo(double*, int, double&, double&, int&);

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int n;
	do
	{
		cout << "¬ведите количество элементов массива:" << endl;
		cin >> n;
	} while(n < 1);

	double* mass = NULL;
	mass = create_Massive(mass, n);
	mass = zapolnenie_Massiva_user(mass, n);
	mass = print_Massive(mass, n);
	
	double sum = 0, pr = 1;
	int count = 0;
	sum_pr_colvo(mass, n, sum, pr, count);

	cout << sum << '\t' << pr << '\t' << count << endl;

	mass = del_Massive(mass);
	system("pause");
	return 0;
}

double* create_Massive(double* m, int size)
{
	m = new double[size];
	return m;
}

double* del_Massive(double* m)
{
	delete[] m;
	m = NULL;
	return m;
}

double* zapolnenie_Massiva_user(double* m, int size)
{
	cout << "¬ведите элементы массива:" << endl;
	for (int i = 0; i < size; i++)
	{
		cin >> m[i];
	}
	return m;
}

double* print_Massive(double* m, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << m[i] << '\t';
	}
	cout << endl;
	return m;
}

void sum_pr_colvo(double* m, int size, double &sum, double &pr, int &colvo)///////////////////////////////////////
{
	sum = 0, pr = 1, colvo = 0;
	for (int i = 0; i < size; i++)
	{
		m[i] = fabs(m[i]);
		sum += m[i];
		pr *= m[i];

		if ( i  % 2 != 0)
		{
			colvo++;
		}
	}
}

