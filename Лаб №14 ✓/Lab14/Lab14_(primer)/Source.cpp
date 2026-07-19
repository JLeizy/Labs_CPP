#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	const int m = 15, n = 20, p = 4;

	struct student
	{
		int number;
		char name[m];
		char surname[n];
		double srBall;
	};
	student group[p];//статический массив из p студентов

	for (int i = 0; i < p; i++)
	{
		cout << "Введите номер студента:";
		cin >> group[i].number;
		cout << "Введите имя студента:";
		cin >> group[i].name;
		cout << "Введите фамилию студента: ";
		cin >> group[i].surname;
		cout << "Введите средний балл студента: ";
		cin >> group[i].srBall;
	}
	cout << "Номер\t|\tФамилия\t|\tИмя\t|\tСредний балл\n----------------\n";
	for (int i = 0; i < p; i++)
	{
		cout << group[i].number << "\t|\t" << group[i].surname << "\t|\t" << group[i].name << "\t|\t" << group[i].srBall << endl;
	}

		system("pause");
		return 0;
}