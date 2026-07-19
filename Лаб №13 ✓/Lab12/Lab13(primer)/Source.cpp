#include <iostream>

using namespace std;

void printStars(int);
void printRowStars(int);

int main()
{
	int a;
	do
	{
		cin >> a;
		printRowStars(a);
	} while (a != 0);

	system("pause");
	return 0;
}

void printStars(int x)
{
	if (x < 0)
	{
		x = -x;
	}

	else if (x == 0)
	{
		cout << endl;
		return;
	}
	
	else
	{
		cout << '*';
		return printStars(x - 1);
	}
}

void printRowStars(int y)
{
	if (y < 0)
	{
		y = -y;
	}

	else if (y == 0)
	{
		return;
	}

	else
	{
		printStars(y);
		y -= 1;
		printRowStars(y);
	}
}