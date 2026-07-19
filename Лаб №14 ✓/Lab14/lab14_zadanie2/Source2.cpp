#include <iostream>
#include <string.h>

using namespace std;

//zadanie 2.1
struct motorbyke
{
	int price;
	double power;//мощность
	char category;
	bool isSport;
	char model[50];
	int size_shin[2];//размер шин: в дюймах
};

//zadanie 2.6
struct passport
{
	char familia[50];
	char inicial[15];
};

struct student
{
	passport fio;
	char group[9];
	int avg[5];
};

int main()
{
	setlocale(LC_ALL, "Ru");

	//zadanie 2.2
	const int n = 5;
	motorbyke mass[n];

	cout << "¬ведите характеристики мотоцикла" << endl;
	for (int i = 0; i < n; i++)
	{
		cout << "¬ведите цену мотоцикла:";
		cin >> mass[i].price;
		cout << "¬ведите мощность мотоцикла:";
		cin >> mass[i].power;
		cout << "¬ведите категорию мотоцикла:";
		cin >> mass[i].category;
		cout << "явл€етс€ ли мотоцикл спортивным?(1-да/0-нет)";
		cin >> mass[i].isSport;
		cout << "¬ведите модель мотоцикла:";
		cin.ignore();
		cin.getline(mass[i].model, 50);
		cout << "¬ведите размер шин (в дюймах) задних колес:";
		cin >> mass[i].size_shin[0];
		cout << "¬ведите размер шин (в дюймах) передних колес:";
		cin >> mass[i].size_shin[1];
	}

	cout << "’арактеристики мотоцикла:" << endl;

	//zadanie 2.3
	for (int i = 0; i < n; i++)
	{
		cout << mass[i].price << '|' << mass[i].power << '|' << mass[i].category << '|' << mass[i].isSport << '|' << mass[i].model << '|' << mass[i].size_shin[0] << '|' << mass[i].size_shin[1] << endl;
	}
	cout << endl;

	//zadanie 2.4
	int x, count = 0;
	cout << "¬ведите x:";
	cin >> x;

	for (int i = 0; i < n; i++)
	{
		if (mass[i].price <= x)
		{
			count++;
		}
	}
	cout << " оличество подошедших элементов: " << count << endl;

	//zadanie 2.5

	int N;
	do
	{
		cout << "¬ведите количество элементов массива:";
		cin >> N;
	} while (N < 1);

	motorbyke* array = new motorbyke[N];
	if (array == NULL)
	{
		system("pause");
		return 0;
	}

	cout << "¬ведите характеристики мотоцикла(-ов):" << endl;
	for (int i = 0; i < N; i++)
	{
		cout << "¬ведите цену мотоцикла:";
		cin >> array[i].price;
		cout << "¬ведите мощность мотоцикла:";
		cin >> array[i].power;
		cout << "¬ведите категорию мотоцикла:";
		cin >> array[i].category;
		cout << "явл€етс€ ли мотоцикл спортивным?(1-да/0-нет)";
		cin >> array[i].isSport;
		cout << "¬ведите модель мотоцикла:";
		cin.ignore();
		cin.getline(array[i].model, 50);
		cout << "¬ведите размер шин (в дюймах) задних колес:";
		cin >> array[i].size_shin[0];
		cout << "¬ведите размер шин (в дюймах) передних колес:";
		cin >> array[i].size_shin[1];
	}

	cout << "’арактеристики мотоцикла:" << endl;
	for (int i = 0; i < N; i++)
	{
		cout << array[i].price << '|' << array[i].power << '|' << array[i].category << '|' << array[i].isSport << '|' << array[i].model << '|' << array[i].size_shin[0] << '|' << array[i].size_shin[1] << endl;

	}
	cout << endl;

	//zadanie 2.6

	const int size_n = 10;
	student mas[size_n];

	cout << "¬ведите данные 10 студентов:";
	for (int i = 0; i < size_n; i++)
	{
		cout << "¬ведите фамилию:";
		cin >> mas[i].fio.familia;
		cout << "¬ведите инициалы:";
		cin >> mas[i].fio.inicial;
		cin.ignore();
		cout << "¬ведите номер группы:";
		cin.getline(mas[i].group, 9);
		cout << "¬ведите успеваемость:";
		for (int j = 0; j < 5; j++)
		{
			cin >> mas[i].avg[j];
		}
	}

	student t;

	for (int j = 0; j < size_n - 1; j++)
	{
		for (int i = 0; i < size_n - 1 - j; i++)
		{
			if (strcmp(mas[i].fio.familia, mas[i + 1].fio.familia) > 0)
			{
				t = mas[i];
				mas[i] = mas[i + 1];
				mas[i + 1] = t;
			}
			else if (strcmp(mas[i].fio.familia, mas[i + 1].fio.familia) == 0)
			{
				if (strcmp(mas[i].fio.inicial, mas[i + 1].fio.inicial) > 0)
				{
					t = mas[i];
					mas[i] = mas[i + 1];
					mas[i + 1] = t;
				}
			}
		}
	}

	cout << "—писко студентов:" << endl;
	for (int i = 0; i < size_n; i++) {
		cout << "—тудент " << i + 1 << ":\n";
		cout << "‘амили€: " << mas[i].fio.familia << endl;
		cout << "»нициалы: " << mas[i].fio.inicial << endl;
		cout << "√руппа: " << mas[i].group << endl;
		cout << "ќценки: ";
		for (int j = 0; j < 5; j++) {
			cout << mas[i].avg[j] << " ";
		}
		cout << endl;
	}
	cout << endl;

	cout << "‘амилии и номера групп студентов, имеющих хот€ бы одну неудовлетворительную оценку:" << endl;

	bool found = false;

	for (int i = 0; i < size_n; i++)
	{
		bool Bad_mark = false;

		for (int j = 0; j < 5; j++)
		{
			if (mas[i].avg[j] <= 2)
			{
				Bad_mark = true;
				break;
			}
		}

		if (Bad_mark)
		{
			cout << "‘амили€: " << mas[i].fio.familia << " | √руппа: " << mas[i].group << endl;
			found = true;
		}
	}

	if (!found)
	{
		cout << "“аких студентов нет" << endl;
	}

	delete[] array;
	array = NULL;
	system("pause");
	return 0;
}