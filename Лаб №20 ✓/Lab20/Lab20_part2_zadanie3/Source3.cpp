#define _CRT_SECURE_NO_WARNINGS 
#include <iostream>
#include <cstring>
using namespace std;

class HOMOSAPIENS
{
protected:
	int age;
	char name[15];
public:
	virtual void Show() = 0;
	virtual double salary(double percent) = 0;
	virtual double premia(double x) = 0;

	HOMOSAPIENS(int a, const char* n) : age(a)
	{
		strncpy(name, n, 14);
		name[14] = '\0';
		cout << "Констрктор HOMOSAPIENS с параметрами" << endl;
	}

	HOMOSAPIENS() : age(0)
	{
		name[0] = '\0';
	}

	virtual ~HOMOSAPIENS()
	{
		cout << "Деструктор уничтожил объект \n";
	}

};

class Human : public HOMOSAPIENS
{
public:
	int Get_age()
	{
		return age;
	}

	int Set_age(int age)
	{
		if (age > 0)
		{
			this->age = age;
			return age;
		}
		return -1;
	}

	char* Get_name()
	{
		return name;
	}

	char* Set_name(const char* name)
	{
		if (strlen(name) < 15)
		{
			strcpy_s(this->name, 15, name);
			return this->name;
		}
		return this->name;
	}

	double salary(double percent) override
	{
		return 0;
	}

	double premia(double x) override
	{
		return 0;
	}

	Human() : HOMOSAPIENS() {}

	Human(int a, const char* n) : HOMOSAPIENS(a, n)
	{
		cout << "Конструктор с параметрами Human" << endl;
	}

	virtual ~Human()
	{
		cout << "Деструктор уничтожил объект \n";
	}

	void Show() override
	{
		cout << "Возраст:" << Get_age() << ", имя:" << Get_name() << endl;
	}
};

class EMPLOYEE : public Human
{
protected:
	double oklad;
	char dolznost[30];
public:
	double Get_oklad()
	{
		return oklad;
	}

	double Set_oklad(double oklad)
	{
		if (oklad > 0)
		{
			this->oklad = oklad;
			return oklad;
		}
		return -1;
	}

	char* Get_dolznost()
	{
		return dolznost;
	}

	char* Set_dolznost(const char* dolznost)
	{
		if (strlen(dolznost) < 30)
		{
			strcpy_s(this->dolznost, 30, dolznost);
			return this->dolznost;
		}
		return this->dolznost;
	}

	EMPLOYEE() : Human()
	{
		oklad = 0.0;
		dolznost[0] = '\0';
	}

	EMPLOYEE(int a, const char* n, double okl, const char* dol) : Human(a, n)
	{
		Set_oklad(okl);
		Set_dolznost(dol);

	}

	virtual ~EMPLOYEE()
	{
		cout << "Деструктор уничтожил объект \n";
	}

	void Show() override
	{
		Human::Show();
		cout << "Должность: " << Get_dolznost() << ", и оклад: " << Get_oklad() << endl;
	}

	double premia(double x) override
	{
		return oklad * x / 100.0;
	}

	double salary(double percent) override
	{
		return oklad + premia(percent);
	}
};

int main()
{
	setlocale(LC_ALL, "Ru");

	Human h(17, "Полинка");
	h.Show();

	EMPLOYEE e(24, "Ангелина", 123456, "Модель");
	e.Show();

	e.Set_oklad(650000);
	e.Set_dolznost("Модель высокой моды");
	e.Show();
	system("pause");
	return 0;
}