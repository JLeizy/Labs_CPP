#include <iostream>
#include <ctime>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");
	srand(time(NULL));

	const int n = 1200;
	int A[n];
	int a = 4, b = 13;
	
	for (int i = 0; i < n; i++)
	{
		A[i] = a + rand() % (b - a + 1);
		cout << A[i] << '\t';
	}
	cout << endl;

	for (int i = 965; i <= 1054; i++)
	{
		cout << "A[" << i << "] = " << A[i] << '\t';

	}
	cout << endl;

	system("pause");
	return 0;
}