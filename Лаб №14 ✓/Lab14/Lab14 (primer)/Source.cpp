#include <iostream>

using namespace std;

typedef double veschestvennoe;
typedef int tseloe;

const int m = 15, n = 20, p = 4;
typedef struct beta
{
	unsigned int key;
	char name[m];
}mass[n];

int main()
{
	veschestvennoe a = 2.98;
	tseloe b = -7;
	cout << pow(b, 2) << endl << sqrt(a) << endl;

	mass g;// массив из n элементов типа структуры beta
	g[0].key = 100;
	strcpy_s(g[0].name, m, "Japan");
	cout << g[0].key << ' ' << g[0].name << endl;

	for (int i = 1; i < n; i++)
	{
		g[i].key = i;
		_itoa_s(pow(i, 3), g[i].name, m, 10);
		cout << g[i].key << ' ' << g[i].name << endl;
	}

	system("pause");
	return 0;
}