#include<iostream>
#include <time.h>

using namespace std;

int main()
{
	setlocale(LC_ALL, "ru");
	srand(time(NULL));

	const int n = 10;
	int Y[n], a, b;
	cout << "В каком диапазоне генерировать случайные числа? Включительно от: ";
	cin >> a;
	cout << "Включительно до: ";
	cin >> b;

	for (int i = 0; i < n; i++)
	{
		Y[i] = a + rand() % (b - a + 1);
		cout << "Y[" << i << "] " << Y[i] << endl;
	}

	system("pause");
	return 0;
}