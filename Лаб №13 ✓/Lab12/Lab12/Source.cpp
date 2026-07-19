#include <iostream>

unsigned long long int factorial(unsigned long long int);
using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	unsigned long long int a;
	bool f;

	do
	{
		cout << "Вычислить фаокториал числа:";
		cin >> a;
		cout << factorial(a) << endl;

		cout << "Вычислить еще раз (1 - Да, 0 - Нет)";
		cin >> f;

	} while(f == true);

	system("pause");
	return 0;
}

unsigned long long int factorial(unsigned long long int x)
{
	if (x < 2)
	{
		return 1;
	}
	else
	{
		return x * factorial(x - 1);
	}
}

//Не рекурсивный факториал
//int t, answer;
//answer = 1;
//for (t = 1; t < n; t++)
//{
//	answer *= t;
//}
//return(answer);