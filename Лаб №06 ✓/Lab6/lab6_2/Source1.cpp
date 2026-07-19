#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	const int n = 10;
	char A[n] = { 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'z', 'x', 'q' };

	for (int i = 0; i < n; i++)
	{
		cout << "A [ " << i << " ] = " << A[i] << endl;
	}
	cout << endl;

	for (int i = 0; i < n; i++)
	{
		cout << "A [ " << i << " ] = " << A[i] << endl;
		cout << "A [ " << i << " ] = " << A[i] << endl;
	}

	system("pause");
	return 0;
}