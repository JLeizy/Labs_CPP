#include <iostream>
using namespace std;
int Akkerman(int, int);

int main()
{
	setlocale(LC_ALL, "Ru");
	int x, y;
	bool f = false;
	do
	{
		cout << "ВВедите x:";
		cin >> x;
		cout << "Введите y:";
		cin >> y;
		int z = Akkerman(x, y);
		cout << "Akkerman:" << z << endl;
		cout << "1 - cont, 0 - end:";
		cin >> f;
	} while (f == true);

}

int Akkerman(int m, int n)
{
	if (m < 0)
	{
		m = -m;
	}

	else if (m == 0)
	{
		return n + 1;
	}

	if (n < 0)
	{
		n = -n;
	}

	if (m > 0)
	{
		if (n == 0)
		{
			Akkerman(m - 1, 1);
		}
		else if (n > 0)
		{
			Akkerman(m - 1, Akkerman(m, n - 1));
		}
	}
}