#include <iostream>
#include <math.h>
using namespace std;

class Point
{
protected:
	double x;
	double y;
public:
	double Get_x()
	{
		return x;
	}
	double Set_x(double x)
	{
		if (x > 0)
		{
			this->x = x;
			return x;
		}
		return x;
	}

	double Get_y()
	{
		return y;
	}

	double Set_y(double y)
	{
		if (y > 0)
		{
			this->y = y;
			return y;
		}
		return y;
	}

	void Show()
	{
		cout << "Точка" << endl;
		cout << "x:" << Get_x() << "y:" << Get_y() << endl;
	}

	Point(double x, double y)
	{
		Set_x(x);
		Set_y(y);
	}
};

class Circle : protected Point
{
protected:
	double r;
public:
	double Get_r()
	{
		return r;
	}

	double Set_r(double r)
	{
		if (r > 0)
		{
			this->r = r;
			return r;
		}
		return r;
	}
	double square()
	{
		double rad = Get_r();
		return 3.14 * pow(rad, 2);
	}

	Circle(double x, double y, double r) : Point(x, y)
	{
		Set_r(r);
	}

	void Show()
	{
		cout << "Круг" << endl;
		Point::Show();
		cout << "r:" << Get_r() << endl;
	}
};

class Cilindr : protected Circle
{
protected:
	double h;
public:
	double Get_h()
	{
		return h;
	}

	double Set_h(double h)
	{
		if (h > 0)
		{
			this->h = h;
			return h;
		}
		return h;
	}

	Cilindr(double x, double y, double r, double h) : Circle(x, y ,r)
	{
		Set_h(h);
	}

	void Show()
	{
		cout << "Цилиндр" << endl;
		Circle::Show();
		cout << "h:" << Get_h() << endl;
	}

	double volume()
	{
		double height = Get_h();
		double s = Circle::square();
		return s * height;
	}
};

int main()
{
	setlocale(LC_ALL, "Ru");

	Point p(3, 2.5);
	p.Show();

	Circle c(3, 2.5, 5);
	c.Show();
	cout <<"Площадь круга:" << c.square() << endl;

	Cilindr cil(3, 2.5, 5, 8);
	cil.Show();
	cout << "Обьем цилиндра:" << cil.volume() << endl;

	system("pause");
	return 0;
}