#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	for (int i = -500; i <= 500; i++)
	{
		if (abs(i) >= 100 && abs(i) <= 999)
		{
			int num = abs(i) / 100;

			if (num % 2 == 0)
			{
				cout << i << endl;
			}
		}
	}
	system("pause");
	return 0;
}
