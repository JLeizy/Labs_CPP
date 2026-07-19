#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	const int n = 11;
	int A[n] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

	int sum = 0;

	for (int i = 0; i < n; i++)
	{
		sum += A[i];
	}

	double sred = (double)sum / (double)n;

	int count = 0;

	for (int i = 0; i < n; i++)
	{
		int ansolut = abs(A[i]);

		if (abs(A[i]) > sred)
		{
			count++;
		}
	}

	cout << "Абсолютное значение элементов больше у: " << count << " элементов" << endl;
	system("pause");
	return 0;
}