#include <iostream>
#include <ctime>

using namespace std;

class Calculator
{
private:
	double a;
	double b;
	char c;
	double r;
public:
	double getA();
	double getB();
	char getC();
	double getR();
	void setA(double a0);
	void setB(double b0);
	Calculator(double a1, double b1);
	void vychislenie(char x);
	void random(double a, double b);

};

Calculator::Calculator(double a1, double b1)
{
	a = a1;
	b = b1;
}

double Calculator::getA()
{
	return a;
}

double Calculator::getB()
{
	return b;
}

char Calculator::getC()
{
	return c;
}

double Calculator::getR()
{
	return r;
}

void Calculator::setA(double a0)
{
	a = a0;
}

void Calculator::setB(double b0)
{
	b = b0;
}

void Calculator::vychislenie(char x)
{
	c = x;
	switch (x)
	{
	case'+':
	{
		r = a + b;
		break;
	}
	case'-':
	{
		r = a - b;
		break;
	}
	case'*':
	{
		r = a * b;
		break;
	}
	case'/':
	{
		r = a / b;
		break;
	}
	default:
	{
		cout << "ƒействи€ не существует\n";
		break;
	}
	}
	return;
}
void Calculator::random(double a3, double b3)
{
	a = a3;
	b = b3;

	if (a > b)
	{
		double t = a;
		a = b;
		b = t;
	}

	r = (int)a + rand() % ((int)b - (int)a + 1);
}


int main()
{
	setlocale(LC_ALL, "Ru");
	srand(time(NULL));

	double a, b;
	cout << "¬ведите 1-ое число:";
	cin >> a;
	cout << "¬ведите 2-ое число:";
	cin >> b;
	Calculator num(a, b);
	num.random(a, b);
	cout << "¬аше число(случайное):" << num.getR() << endl;
	system("pause");
	return 0;
}