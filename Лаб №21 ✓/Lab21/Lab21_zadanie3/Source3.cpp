#include <iostream>
using namespace std;

class Point
{
private:
	int x;
	int y;
public:
	int Get_x()
	{
		return x;
	}

	int Set_x(int x)
	{
		this->x = x;
		return x;
	}

	int Get_y()
	{
		return y;
	}

	int Set_y(int y)
	{
		this->y = y;
		return y;
	}

	Point(int x1, int y1)
	{
		Set_x(x1);
		Set_y(y1);
	}

	void Show()
	{
		cout << "Координаты точек: " << Get_x() << Get_y() << endl;
	}

	Point operator * (Point p)
	{
		this->x = this->x * p.x;
		this->y = this->y * p.y;
		return *this;
	}

	Point operator --(int)
	{
		x--;
		y--;
		return *this;
	}

	bool operator >= (int a)
	{
		return this->x >= a;
	}
};

int main()
{
	setlocale(LC_ALL, "Ru");

	Point p1(4, 5);
	Point p2(6, 9);
	cout << "p1 = "; p1.Show(); cout << "p2 = "; p2.Show(); cout << endl;

	cout << "p1 * p2";
	Point p3 = p1 * p2;
	cout << "p3 = "; p3.Show(); cout << endl;

	cout << "Постфиксный декремент p3--";
	cout << "До декремента: p3 = "; p3.Show(); cout << endl;
	p3--;
	cout << "После p3--: p3 = "; p3.Show(); cout << endl;

	cout << "Сравнение p3 с целым числом:";
	int a = 5;
	cout << "Проверяем: p3 >= " << a << endl;
	if (p3 >= a)
	{
		cout << "Результат: координата x точки p3 >= " << a << " (точка больше или равна)" << endl;
	}
	else
	{
		cout << "   Результат: координата x точки p3 < " << a << " (точка меньше)" << endl;
	}

	system("pause");
	return 0;
}