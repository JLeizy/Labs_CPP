#include <iostream>
#include <cmath>
using namespace std;

class Figure
{
public:
	virtual void show()
	{
		cout << "Это фигура" << endl;
	}

	virtual double Perimetr()
	{
		return 0.0;
	}

	virtual double Area()
	{
		return 0.0;
	}

	virtual double V()
	{
		return 0.0;
	}

	virtual ~Figure()
	{
		cout << "Отработал виртуальный диструктор" << endl;
	}
};

class Circle : public Figure
{
protected:
	double radius;
public:
	double Get_radius()
	{
		return radius;
	}

	double Set_radius(double radius)
	{
		if (radius > 0)
		{
			this->radius = radius;
			return radius;
		}
		return -1;
	}

	void show() override
	{
		Figure::show();
		cout << "Радиус круга: " << Get_radius() << endl;
	}

	double Perimetr() override
	{
		return 2 * 3.14 * Get_radius();
	}

	double Area() override
	{
		return 3.14 * pow(Get_radius(), 2);
	}

	double V() override
	{
		return Figure::V();
	}
};

class Square : public Figure
{
protected:
	double a;
public:
	double Get_a()
	{
		return a;
	}

	double Set_a(double a)
	{
		if (a > 0)
		{
			this->a = a;
			return a;
		}
		return -1;
	}

	void show() override
	{
		Figure::show();
		cout << "Сторона квадрата: " << Get_a() << endl;
	}

	double Perimetr() override
	{
		return Get_a() * 4;
	}

	double Area() override
	{
		return pow(Get_a(), 2);
	}

	double V() override
	{
		return Figure::V();
	}
};

class Rectangle : public Figure
{
protected:
	double w;
	double h;
public:
	double Get_w()
	{
		return w;
	}

	double Set_w(double w)
	{
		if (w > 0)
		{
			this->w = w;
			return w;
		}
		return -1;
	}

	double Get_h()
	{
		return h;
	}

	double Set_h(double h)
	{
		if (h> 0)
		{
			this->h = h;
			return h;
		}
		return -1;
	}

	void show() override
	{
		Figure::show();
		cout << "Треугольник, ширина: " << Get_w() << "и длина: " << Get_h() << endl;
	}

	double Perimetr() override
	{
		return 2 * (Get_w() + Get_h());
	}

	double Area() override
	{
		return Get_w() * Get_h();
	}

	double V() override
	{
		return Figure::V();
	}
};

class Cylinder : public Circle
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
		return -1;
	}

	void show() override
	{
		Circle::show();
		cout << "Высота цилиндра: " << Get_h() << endl;
	}

	double Perimetr() override
	{
		cout << "У объемных фигур периметр не определяется" << endl;
		return Figure::Perimetr();
	}

	double Area() override
	{
		return 2 * Circle::Area() + Circle::Perimetr() * Get_h();
	}

	double V() override
	{
		return Circle::Area() * Get_h();
	}
};

class Cube : public Square
{
protected:
	double cubeH;
public:
	double Get_cubeH()
	{
		return cubeH;
	}

	double Set_cubeH(double cubeH)
	{
		if (cubeH > 0)
		{
			this->cubeH = cubeH;
			return cubeH;
		}
		return -1;
	}

	void show() override
	{
		Square::show();
		cout << "Куб: высота" << Get_cubeH() << endl;
	}

	double Perimetr() override
	{
		return Figure::Perimetr();
	}

	double Area() override
	{
		return Square::Area() * 6;
	}

	double V() override
	{
		return Square::Area() * cubeH;
	}
};

class Parallelepiped : public Rectangle
{
protected:
	double depth;
public:
	double Get_depth()
	{
		return depth;
	}
	
	double Set_depth(double depth)
	{
		if (depth > 0)
		{
			this->depth = depth;
			return depth;
		}
		return -1;
	}

	void show() override
	{
		Rectangle::show();
		cout << "Параллелепипед: глубина " << Get_depth() << endl;
	}

	double Perimetr() override
	{
		return Figure::Perimetr();
	}

	double Area() override
	{
		return 2 * (Get_w() * Get_h() + Get_w() * Get_depth() + Get_h() * Get_depth());
	}

	double V() override
	{
		return Rectangle::Area() * Get_depth();
	}
};

int main()
{
	setlocale(LC_ALL, "Ru");

	Figure fig1;
	Figure* fig2 = new Figure();
	cout << "Figure статический"<< endl;
	fig1.show();
	fig1.Perimetr();
	fig1.Area();
	fig1.V();

	cout << "Figure динамический" << endl;
	fig2->show();
	fig2->Perimetr();
	fig2->Area();
	fig2->V();

	// Circle
	Circle circ1;
	circ1.Set_radius(5.0);
	Circle* circ2 = new Circle();
	circ2->Set_radius(3.0);
	cout << "Circle статический" << endl;
	circ1.show();
	circ1.Perimetr();
	circ1.Area();
	circ1.V();

	cout << "Circle динамический" << endl;
	circ2->show();
	circ2->Perimetr();
	circ2->Area();
	circ2->V();

	// Square
	Square sq1;
	sq1.Set_a(4.0);
	Square* sq2 = new Square();
	sq2->Set_a(2.0);
	cout << "Square статический" << endl;
	sq1.show();
	sq1.Perimetr();
	sq1.Area();
	sq1.V();

	cout << "Square (динамический" << endl;
	sq2->show();
	sq2->Perimetr();
	sq2->Area();
	sq2->V();

	// Rectangle
	Rectangle rect1;
	rect1.Set_w(3.0); 
	rect1.Set_h(4.0);
	Rectangle* rect2 = new Rectangle();
	rect2->Set_w(5.0); 
	rect2->Set_h(6.0);
	cout << "Rectangle статический" << endl;
	rect1.show();
	rect1.Perimetr();
	rect1.Area();
	rect1.V();

	cout << "Rectangle динамический" << endl;
	rect2->show();
	rect2->Perimetr();
	rect2->Area();
	rect2->V();

	// Cylinder
	Cylinder cyl1;
	cyl1.Set_radius(2.0); 
	cyl1.Set_h(5.0);
	Cylinder* cyl2 = new Cylinder();
	cyl2->Set_radius(1.5); 
	cyl2->Set_h(3.0);
	cout << "Cylinder статический" << endl;
	cyl1.show(); 
	cyl1.Perimetr(); 
	cyl1.Area(); 
	cyl1.V();

	cout << "Cylinder динамический" << endl;
	cyl2->show(); 
	cyl2->Perimetr(); 
	cyl2->Area(); 
	cyl2->V();

	// Cube
	Cube cube1;
	cube1.Set_a(3.0); 
	cube1.Set_cubeH(3.0);
	Cube* cube2 = new Cube();
	cube2->Set_a(4.0); 
	cube2->Set_cubeH(4.0);
	cout << "Cube статический" << endl;
	cube1.show(); 
	cube1.Perimetr(); 
	cube1.Area(); 
	cube1.V();

	cout << "Cube динамический" << endl;
	cube2->show(); 
	cube2->Perimetr(); 
	cube2->Area(); 
	cube2->V();

	// Parallelepiped
	Parallelepiped par1;
	par1.Set_w(2.0); 
	par1.Set_h(3.0); 
	par1.Set_depth(4.0);
	Parallelepiped* par2 = new Parallelepiped();
	par2->Set_w(1.0); 
	par2->Set_h(2.0); 
	par2->Set_depth(3.0);
	cout << "Parallelepiped статический" << endl;
	par1.show(); 
	par1.Perimetr(); 
	par1.Area(); 
	par1.V();

	cout << "Parallelepiped динамический" << endl;
	par2->show(); 
	par2->Perimetr(); 
	par2->Area(); 
	par2->V();

	//zadanie 2.2
	
	Figure figures[3];
	cout << "Массив объектов Figure:" << endl;
	for (int i = 0; i < 3; ++i) 
	{
		cout << "Элемент " << i + 1 << ":" << endl;
		figures[i].show();
		figures[i].Perimetr();
		figures[i].Area();
		figures[i].V();
	}

	//zadanie 2.3
	
	int n;
	cout << "Введите размер массива: ";
	cin >> n;
	Figure** mas = new Figure* [n];

	for (int i = 0; i < n; ++i) 
	{
		cout << "Создание элемента " << i + 1 << ":" << endl;
		cout << "Выберите тип объекта:\n"
			 << "1 - Figure\n"
			 << "2 - Circle\n"
			 << "3 - Square\n"
			 << "4 - Rectangle\n"
			 << "5 - Cylinder\n"
			 << "6 - Cube\n"
			 << "7 - Parallelepiped\n"
			 << "Ваш выбор: ";
		int choice;
		cin >> choice;

		switch (choice) 
		{
		case 1: // Figure
			mas[i] = new Figure();
			break;

		case 2: // Circle
		{
			double r;
			cout << "Введите радиус круга: ";
			cin >> r;
			Circle* c = new Circle();
			c->Set_radius(r);
			mas[i] = c;
			break;
		}

		case 3: // Square
		{
			double a;
			cout << "Введите сторону квадрата: ";
			cin >> a;
			Square* s = new Square();
			s->Set_a(a);
			mas[i] = s;
			break;
		}

		case 4: // Rectangle
		{
			double w, h;
			cout << "Введите ширину и длину прямоугольника: ";
			cin >> w >> h;
			Rectangle* r = new Rectangle();
			r->Set_w(w);
			r->Set_h(h);
			mas[i] = r;
			break;
		}

		case 5: // Cylinder
		{
			double r, h;
			cout << "Введите радиус основания и высоту цилиндра: ";
			cin >> r >> h;
			Cylinder* cy = new Cylinder();
			cy->Set_radius(r);
			cy->Set_h(h);
			mas[i] = cy;
			break;
		}

		case 6: // Cube
		{
			double a;
			cout << "Введите сторону куба: ";
			cin >> a;
			Cube* cu = new Cube();
			cu->Set_a(a);
			cu->Set_cubeH(a); // для куба высота равна стороне
			mas[i] = cu;
			break;
		}

		case 7: // Parallelepiped
		{
			double w, h, d;
			cout << "Введите ширину, длину и глубину параллелепипеда: ";
			cin >> w >> h >> d;
			Parallelepiped* p = new Parallelepiped();
			p->Set_w(w);
			p->Set_h(h);
			p->Set_depth(d);
			mas[i] = p;
			break;
		}

		default:
			cout << "Неверный выбор, создан объект Figure" << endl;
			mas[i] = new Figure();
			break;
		}
	}

	
	cout << "Вызов методов для всех объектов в массиве:" << endl;
	for (int i = 0; i < n; ++i) 
	{
		cout << "Элемент " << i + 1 << ":" << endl;
		mas[i]->show();
		mas[i]->Perimetr();
		mas[i]->Area();
		mas[i]->V();
	}

	for (int i = 0; i < n; ++i) 
	{
		delete mas[i];// mas[i].~Figure();
	}
	delete[] mas;

	delete fig2;
	delete circ2;
	delete sq2;
	delete rect2;
	delete cyl2;
	delete cube2;
	delete par2;

	system("pause");
	return 0;
}