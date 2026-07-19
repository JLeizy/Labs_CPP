#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	int s;
	cout << "Введите площадь: " << endl;
	cin >> s;
	cout << "Площадь не менее " << s << "кв.км имеют следующие озера: " << endl;
	bool n = false;

	switch (1)
	{
	case 1:
	{
		if (371000 >= s)
		{
			cout << "Каспийское море - 371000" << endl;
			n = true;
		}
	}
	case 2:
	{
		if (51000 >= s)
		{
			cout << "Аральское море - 51000" << endl;
			n = true;
		}
	}
	case 3:
	{
		if (31500 >= s)
		{
			cout << "Байкал - 31500" << endl;
			n = true;
		}
	}
	case 4:
	{
		if (18300 >= s)
		{
			cout << "Балхаш - 18300" << endl;
			n = true;
		}
	}
	case 5:
	{
		if (17700 >= s)
		{
			cout << "Ладожское - 17700" << endl;
			n = true;
		}
	}
	case 6:
	{
		if (9720 >= s)
		{
			cout << "Онежское - 9720 " << endl;
			n = true;
		}
	}
	case 7:
	{
		if (6280 >= s)
		{
			cout << "Иссык-Куль - 6280" << endl;
			n = true;
		}
	}
	}


	if (s > 371000)
	{
		cout << "Вы ввели некоректное значение" << endl;
		system("pause");
		return 0;
	}

	system("pause");
	return 0;
}

/*
	Контрольные вопросы
	#1
	x > 100 ? x -= 100: x;

	#2 -
	
	#3
	a) x < y || y > z
	b) !(y >= 20 && y <= 90)
	c) x != 25 && x != 14
	*/