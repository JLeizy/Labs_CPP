#include <iostream>
#include "Header.h"

using namespace std;

int main()
{
	int b;
	do
	{
		cout << "Size of array: ";
		cin >> b;
	} while (b < 1);

	int* a = new int[b];
	if (a == NULL)
	{
		system("pause");
		return 0;
	}
	printArray(a, b);
	fillArrayFibonachi(a, b);
	printArray(a, b);
	delete[] a;
	a = NULL;

	cout << myConst << endl << myNumber << endl;
	myNumber = 17;
	cout << myNumber << endl;

	system("pause");
	return 0;
}