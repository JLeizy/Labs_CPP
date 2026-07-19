#include <iostream>

using namespace std;

class state
{
private:
	int population;
	double area;
	char country_code[50];
	bool watermark;
	int infrostructure[10];
public:
	int Get_population()
	{
		return population;
	}

	int Set_population(int p)
	{
		if (p > 0 && p < 2000000000)
		{
			population = p;
			return population;
		}
		else
		{
			return -1;
		}
	}

	double Get_area()
	{
		return area;
	}

	double Set_area(double a)
	{
		if (a > 0 && a < 1000000000.0)
		{
			area = a;
			return a;
		}
		else
		{
			return -1;
		}
	}

	 char* Get_country_code()
	{
		return country_code;
	}

	 char* Set_country_code(char c[])
	{
		if (strlen(c) > 0 && strlen(c) < 50)
		{
			strcpy_s(country_code, strlen(c) + 1, c);
			return country_code;
		}
		else
		{
			return country_code;
		}
	}

	bool Get_watermark()
	{
		return watermark;
	}

	bool Set_watermark(bool w)
	{
		watermark = w;
		return watermark;
	}

	int* Get_infrostructure()
	{
		return infrostructure;
	}

	int* Set_infrostructure(int i[])
	{
		for (int j = 0; j < 10; j++)
		{
			infrostructure[j] = i[j];
		}
		return infrostructure;
	}

	state()
	{
		cout << "Конструктор без параметров создан" << endl;
	}

	state(int a, double b, char c[], bool w, int i[])
	{
		Set_population(a);
		Set_area(b);
		Set_country_code(c);
		Set_watermark(w);
		Set_infrostructure(i);
		cout << "Проработал конструктор с параметрами" << endl;
	}
	~state()
	{
		cout << "Уничтожен экземпляр класса" << endl;
	}

	void Print()
	{
		cout << "Население: " << Get_population() << " чел." << endl;
		cout << "Площадь: " << Get_area() << " кв. км" << endl;
		cout << "Код государства: " << Get_country_code() << endl;
		cout << "Водный знак: " << Get_watermark() << endl;
		cout << "Инфраструктура: ";
		int* infro = Get_infrostructure();

		for (int i = 0; i < 10; ++i) 
		{
			cout << infro[i] << " ";
		}

		cout << endl;
		cout << "Вывод закончен" << endl;
	}

	double Sred_plotnost_naseleniya()
	{
		double sred;
		int a = Get_population();
		double b = Get_area();
		if (a == 0 || b == 0)
		{
			sred = -1;
		}
		else
		{
			sred = (double)a / b;
		}
		return sred;
	}
};


int main()
{
	setlocale(LC_ALL, "Ru");
	//2 пункт
	state s;
	s.Print();

	s.Set_population(12500);
	s.Set_area(50000);
	char a[] = {"JKL"};
	s.Set_country_code(a);
	s.Set_watermark(true);
	int b[10];
	for(int i = 0; i < 10; i++)
	{
		b[i] = i;
	}
	s.Set_infrostructure(b);
	s.Print();
	//3 пункт
	cout << "Введите значения для нового класса" << endl;
	cout << "Введите численность населения государства: ";
	int popul;
	cin >> popul;
	cout << "Введите территорию государства: ";
	double ar;
	cin >> ar;
	cout << "Введите код государства: ";
	char code[50];
	cin.ignore();
	cin.getline(code, 50);
	cout << "Использует ли государство водяной знак на валюте (1 - да, 0 - нет): ";
	bool f;
	cin >> f;
	cout << "Введите количество инфрастуктуры: ";
	int mass[10];
	for (int i = 0; i < 10; i++)
	{
		cin >> mass[i];
	}

	state s1 = state(popul, ar, code, f, mass);
	s1.Print();
	//4 пункт
	state* s3 = new state();

	if (s3 == NULL)
	{
		system("pause");
		return 0;
	}

	cout << "Введите значения для динамического объекта:" << endl;
	cout << "Введите численность населения: ";
	int pop3;
	cin >> pop3;
	s3->Set_population(pop3);

	cout << "Введите площадь: ";
	double area3;
	cin >> area3;
	s3->Set_area(area3);

	cout << "Введите код страны: ";
	char code3[50];
	cin.ignore(); // очистка буфера после предыдущего ввода числа
	cin.getline(code3, 50);
	s3->Set_country_code(code3);

	cout << "Использует ли государство водяной знак на валюте (1 - да, 0 - нет): ";
	bool wm3;
	cin >> wm3;
	s3->Set_watermark(wm3);

	cout << "Введите 10 элементов инфраструктуры: ";
	int infra3[10];
	for (int i = 0; i < 10; ++i)
	{
		cin >> infra3[i];
	}
	s3->Set_infrostructure(infra3);

	cout << "Динамический объект:" << endl;
	s3->Print();

	cout << "Метод для подсчета средней плотности страны" << endl;
	cout << "Средняя плотность населения: " << s3->Sred_plotnost_naseleniya() << endl;

	cout << "Создание динамического объекта путем вызова конструктора с параметрами" << endl;
	state* s4 = new state(pop3, area3, code3, wm3, infra3);

	if (s4 == NULL)
	{
		system("pause");
		return 0;
	}

	s4->Print();
	cout << "Средняя плотность населения: " << s4->Sred_plotnost_naseleniya() << endl;

	//5 пункт 
	state* p_s5 = &s;
	state* p_s6 = s3;

	p_s5->Print();
	p_s6->Print();

	state& r_s7 = s;
	state& r_s8 = *s4;

	cout << "Плотность через ссылку на s: " << r_s7.Sred_plotnost_naseleniya() << endl;
	cout << "Плотность через ссылку на s4: " << r_s8.Sred_plotnost_naseleniya() << endl;

	/*state* arr[] = { s3, s4 }; 

	for (int i = 0; i < 2; ++i) 
	{
		arr[i]->~state();
	}*/

	delete s3;
	delete s4;
	s4->~state();
	system("pause");
	return 0;
}