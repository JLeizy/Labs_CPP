#include <iostream>

using namespace std;

class med_rabotnik
{
protected:
	double age;
	char name[50];
	char dolznost[50];
public:
	double Get_age()
	{
		return age;
	}

	double Set_age(double age)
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
		if (strlen(name) < 50)
		{
			strcpy_s(this->name, 50, name);
		}
		return this->name;
	}

	char* Get_dolznost()
	{
		return dolznost;
	}

	char* Set_dolznost(const char* dolznost)
	{
		if (strlen(dolznost) < 50)
		{
			strcpy_s(this->dolznost, 50, dolznost);
		}
		return this->dolznost;
	}

	med_rabotnik()
	{
		cout << "Конструктор по умолчанию" << endl;
	}

	med_rabotnik(double age, const char* name,const char* dolznost)
	{
		Set_age(age);
		Set_name(name);
		Set_dolznost(dolznost);
	}

	virtual void show()
	{
		cout << Get_age() << ' ' << Get_name() << ' ' << Get_dolznost() << endl;
	}
};

class nurse : public med_rabotnik
{
protected:
	int years_of_work;
public:
	int Get_years_of_work()
	{
		return years_of_work;
	}

	int Set_years_of_work(double years_of_work)
	{
		if (years_of_work > 0)
		{
			this->years_of_work = years_of_work;
			return years_of_work;
		}
		return -1;
	}

	nurse()
	{
		cout << "Конструктор по умолчанию" << endl;
	}

	nurse(double age,const char* name, int years_of_work) : med_rabotnik(age, name, "Медсестра")
	{
		Set_years_of_work(years_of_work);
	}

	void show() override
	{
		med_rabotnik::show();
		cout << Get_years_of_work() << endl;
	}
};

class hiryrg : public med_rabotnik
{
protected:
	int years_of_work;
	const char* dolznost[50]{ "Хирург" };
public:
	int Get_years_of_work()
	{
		return years_of_work;
	}

	int Set_years_of_work(double years_of_work)
	{
		if (years_of_work > 0)
		{
			this->years_of_work = years_of_work;
			return years_of_work;
		}
		return -1;
	}

	hiryrg()
	{
		cout << "Конструктор по умолчанию" << endl;
	}

	hiryrg(double age, const char* name, int years_of_work) : med_rabotnik(age, name, "Хирург")
	{
		Set_years_of_work(years_of_work);
	}

	void show() override
	{
		med_rabotnik::show();
		cout << Get_years_of_work() << endl;
	}
};

int main()
{
	setlocale(LC_ALL, "Ru");

	med_rabotnik m(67.4, "Олег", "Заведующий отделением");
	m.show();

	nurse q(32, "Анна Смирнова", 5);
	q.show();
	hiryrg h(50, "Сергей Иванов", 12);
	h.show();

	int n;
	cout << "Введите размер массива";
	cin >> n;
	med_rabotnik** mass = new med_rabotnik* [n];

	for (int i = 0; i < n; i++)
	{
		cout << "Создание элемента " << i + 1 << ":" << endl;
		cout << "Выберите тип объекта:\n"
			<< "1 - Медработник\n"
			<< "2 - Медсестра\n"
			<< "3 - Хирург\n"
			<< "Ваш выбор: ";
		int choice;
		cin >> choice;

		switch (choice)
		{
		case 1: 
			double age;
			char name[50];
			cout << "Введите возраст: ";
			cin >> age;
			cout << "Введите имя: ";
			cin.ignore();
			cin.getline(name, 50);
			mass[i] = new med_rabotnik(age, name, "Медработник");
			break;

		case 2: 
		{
			double age;
			char name[50];
			int stag;
			cout << "Введите возраст: ";
			cin >> age;
			cout << "Введите имя: ";
			cin.ignore();
			cin.getline(name, 50);
			cout << "Введите стаж работы (лет): ";
			cin >> stag;
			mass[i] = new nurse(age, name, stag);
			break;
		}

		case 3: 
		{
			double age;
			char name[50];
			int stag;
			cout << "Введите возраст: ";
			cin >> age;
			cout << "Введите имя: ";
			cin.ignore();
			cin.getline(name, 50);
			cout << "Введите стаж работы (лет): ";
			cin >> stag;
			mass[i] = new hiryrg(age, name, stag);
			break;
		}

		default:
			cout << "Неверный выбор, создан объект Figure" << endl;
			mass[i] = new med_rabotnik();
			break;
		}
	}

	for (int i = 0; i < n; ++i)
	{
		cout << "Элемент " << i + 1 << ":" << endl;
		mass[i]->show();
	}

	for (int i = 0; i < n; ++i)
	{
		delete mass[i];
	}
	delete[] mass;

	system("pause");
	return 0;
}