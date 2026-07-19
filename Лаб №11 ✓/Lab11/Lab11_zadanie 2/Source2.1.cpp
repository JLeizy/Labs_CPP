#include <iostream>
#include <cmath>

double number(double&);
double fun(double);
void znachenie(double&, double&, double&);
void print_znachenie(double, double, double);

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");
	
	double x;
	number(x);
	cout << "¬аше число:" << x << endl;
	cout << "‘ункци€: " << fun(x) << endl;

	double x_nachalo, x_finish ,step;
	znachenie(x_nachalo, x_finish, step);
	print_znachenie(x_nachalo, x_finish, step);

	system("pause");
	return 0;
}

double number(double& num)
{
	cout << "¬ведите число x:" << endl;
	cin >> num;
	return num;
}

double fun(double num)
{
	double func = 0;

	if (num > 0)
	{
		func = pow(pow(num, 3), 1.00 / 5.00) ;
		return func;
	}
	else
	{
		double t = func;
		double q = 0;
		t = pow(num, 2);

		for (int i = 1; i <= 3; i++)
		{
			q += pow(num, i) / i;
		}

		func = t + q;
		return func;
	}
	return func;
}

void znachenie(double& x_f, double& x_e, double& h)
{
	cout << "¬ведите начальное значение: ";
	cin >> x_f;

	cout << "¬ведите конечное знаение: ";
	cin >> x_e;

	cout << "¬ведите шаг: ";
	cin >> h;

	if (x_f > x_e)
	{
		double t = x_f;
		x_f = x_e;
		x_e = t;
	}

	if (h <= 0)
	{
		h = 0.1;
	}
}

void print_znachenie(double x_f, double x_e, double h)
{
	cout << "«начени€:" << endl;

	for (double num = x_f; num <= x_e; num += h)
	{
		cout << num << '\t' << fun(num) << endl;
	}
}