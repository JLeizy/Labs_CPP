#include <iostream>
using namespace std;

class Drob
{
private:
	int chislitel;
	int znamenatel;
public:
	int Get_chislitel()
	{
		return chislitel;
	}

	int Set_chislitel(int chislitel)
	{
		this->chislitel = chislitel;
		return chislitel;
	}

	int Get_znamenatel()
	{
		return znamenatel;
	}

	int Set_znamenatel(int znamenatel)
	{
		if (znamenatel <= 0)
		{
			return 1;
		}
		else
		{
			this->znamenatel = znamenatel;
			return znamenatel;
		}
	}

	Drob()
	{
		cout << "конструктор без параметров" << endl;
	}

	Drob(int ch, int znam)
	{
		Set_chislitel(ch);
		Set_znamenatel(znam);
	}

	void Show()
	{
		cout << "Ваша дробь:" << Get_chislitel() << "/" << Get_znamenatel() << endl;
	}

	static int NOD(int a, int b)
	{
		a = abs(a);
		b = abs(b);

		while (b != 0)
		{
			int r = a % b;
			a = b;
			b = r;
		}
		return a; 
	}

	Drob operator!()
	{
		cout << "Приведение дроби к несократимому виду" << endl;
		int num = chislitel;
		int den = znamenatel;
		int g = NOD(abs(num), den);
		return Drob(num / g, den / g);
	}
};

int main()
{
	setlocale(LC_ALL, "Ru");

	Drob d1(6, 8);
	d1.Show();

	Drob d2 = !d1;
	d2.Show();

	Drob d3(-27, 9);
	d3.Show();

	Drob d4 = !d3;
	d4.Show();

	d4.~Drob();

	system("pause");
	return 0;
}