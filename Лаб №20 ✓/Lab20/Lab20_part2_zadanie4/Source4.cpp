#include <iostream>
#include <cmath>
using namespace std;

class Element
{
public:
	Element() {}
	virtual double Lendth() = 0;
	virtual void Show() = 0;
	virtual double S() = 0;
	virtual ~Element()
	{
		cout << "Деструктор Element отработал" << endl;
	}
};

class Point : public Element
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
		return -1;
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
		return -1;
	}

	Point() : Element() {}
	Point(double x, double y)
	{
		Set_x(x);
		Set_y(y);
	}

	virtual ~Point()
	{
		cout << "Деструктор Point отработал" << endl;
	}

	void Show() override
	{
		cout << "x: " << Get_x() << ", y:" << Get_y() << endl;
	}

	double Lendth() override
	{
		return 0.0;
	}

	double S() override
	{
		return 0.0;
	}
};

class Circle : public Point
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
		return -1;
	}

	Circle() : Point(){}
	Circle(double x, double y, double r) : Point(x, y)
	{
		Set_r(r);
	}

	virtual ~Circle()
	{
		cout << "Деструктор Circle отработал" << endl;
	}

	void Show() override
	{
		Point::Show();
		cout << "r: " << Get_r() << endl;
	}

	double Lendth() override
	{
		return 2 * 3.14 * Get_r();
	}

	double distance(const Circle& other) 
	{
		double dx = x - other.x;
		double dy = y - other.y;
		return sqrt(dx * dx + dy * dy);
	}

	double S() override
	{
		return 3.14 * Get_r() * Get_r();
	}
};

int main()
{
	setlocale(LC_ALL, "Ru");

	cout << "Сколько объектов вы хотите создать?";
	int n;
	cin >> n;
	Element** mass = new Element * [n];
	Circle** circles = new Circle * [n];
	int C_count = 0;


	for (int i = 0; i < n; i++)
	{
		cout << "Создание элемента " << i + 1 << ":" << endl;
		cout << "Выберите тип объекта:\n"
			<< "1 - Point\n"
			<< "2 - Circle\n";
		int choice;
		cin >> choice;

		switch (choice)
		{
			case 1:
			{
				double x, y;
				cout << "x:";
				cin >> x;
				cout << "y:";
				cin >> y;
				mass[i] = new Point(x, y);
				break;
			}
			case 2:
			{
				double x, y, r;
				cout << "x:";
				cin >> x;
				cout << "y:";
				cin >> y;
				cout << "r:";
				cin >> r;
				Circle* c = new Circle(x, y, r);
				mass[i] = c;
				circles[C_count++] = c;
				break;
			}
			default:
			{
				cout << "Неверный выбор" << endl;
				break;
			}
		}
	}

	for (int i = 0; i < n; ++i)
	{
		cout << "Элемент " << i + 1 << ":" << endl;
		mass[i]->Show();
	}

	cout << "Среднее расстояние между центрами" << endl;
	if (C_count < 2)
	{
		cout << "Недостаточно окружностей" << endl;
	}
	else
	{
		double total = 0;
		int pairs = 0;
		for (int i = 0; i < C_count; i++) // 1-ая окружность в паре окружностей
		{
			for (int j = i + 1; j < C_count; ++j) // 2-ая окружность в паре окружностей
			{
				total += circles[i]->distance(*circles[j]);
				++pairs;
			}
		}
		cout << "Среднее расстояние между центрами окружностей: " << total / pairs << endl;
	}

	for (int i = 0; i < n; i++)
	{
		delete mass[i];
	}
	delete[] mass;
	delete[] circles;

	system("pause");
	return 0;
}