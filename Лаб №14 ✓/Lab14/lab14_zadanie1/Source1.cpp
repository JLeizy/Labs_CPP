#include <iostream>

using namespace std;

//zadanie 1.1
struct motorbyke
{
	int price;
	double power;//мощность
	char category;
	bool isSport;
	char model[50];
	int size_shin[2];//размер шин: в дюймах
	//motorbyke a;
};

int main()
{
	setlocale(LC_ALL, "Ru");

	//zadanie 1.2
	motorbyke first = { 4500, 102.5, 'A', true, "Suzuku vm-500", {27, 25 } };

	motorbyke second;
	second.price = 1200;
	second.power = 32;
	second.category = 'C';
	second.isSport = false;
	strcpy_s(second.model, "Yava");
	second.size_shin[0] = 17, second.size_shin[1] = 15;

	cout << "1-ый мотоцикл:" << endl;
	cout << first.price << '|' << first.power << '|' << first.category << '|' << first.isSport << '|' << first.model << '|' << first.size_shin[0] << '|' << first.size_shin[1] << endl;

	cout << "2-ой мотоцикл:" << endl;
	cout << second.price << '|' << second.power << '|' << second.category << '|' << second.isSport << '|' <<  second.model << '|' << second.size_shin[0] << '|' << second.size_shin[1] << endl;
	
	//zadanie 1.3
	motorbyke third;
	cout << "Введите значения параметров 3-его мотоцикла:" << endl;

	cout << "Введите цену мотоцикла:";
	cin >> third.price;
	cout << "Введите мощность мотоцикла:";
	cin >> third.power;
	cout << "Введите категорию мотоцикла:";
	cin >> third.category;
	cout << "Является ли мотоцикл спортивным? (1 - да/0 - нет):";
	cin >> third.isSport;
	cout << "Введите модель мотоцикла:";
	cin.ignore();
	cin.getline(third.model, 50);
	cout << "Введите размер шин (в дюймах) задних колес:";
	cin >> third.size_shin[0];
	cout << "Введите размер шин (в дюймах) передних колес:";
	cin >> third.size_shin[1];

	cout << "Характеристики 3-его мотоцикла:";
	cout << third.price << '|' << third.power << '|' << third.category << '|' << third.isSport << '|' << third.model << '|' << third.size_shin[0] << '|'<< third.size_shin[1] << endl;
	
	//zadanie 1.4
	motorbyke fourth;
	motorbyke* pfourth = &fourth;

	cout << "Введите значения параметров 4-ого мотоцикла:" << endl;
	cout << "Введите цену мотоцикла:";
	cin >> (*pfourth).price; //pfourth->price;
	cout << "Введите мощность мотоцикла:";
	cin >> pfourth->power;
	cout << "Введите категорию мотоцикла:";
	cin >> pfourth->category;
	cout << "Является ли мотоцикл спортивным? (1 - да/0 - нет)";
	cin >> pfourth->isSport;
	cout << "Введите модель мотоцикла:";
	cin.ignore();
	cin.getline((*pfourth).model, 50);
	cout << "Введите размер шин (в дюймах) задних колес:";
	cin >> (*pfourth).size_shin[0];
	cout << "Введите размер шин (в дюймах) передних колес:";
	cin >> (*pfourth).size_shin[1];

	cout << "Характеристики 4-ого мотоцикла:";
	cout << (*pfourth).price << '|' << (*pfourth).power << '|' << (*pfourth).category << '|' << (*pfourth).isSport << '|' << (*pfourth).model << '|' << (*pfourth).size_shin[0] << '|' << (*pfourth).size_shin[1] << endl;

	//zadanie 1.5
	motorbyke fives;
	motorbyke& rfives = fives;
	
	cout << "Введите значения параметров 5-ого мотоцикла:" << endl;
	cout << "Введите цену мотоцикла:";
	cin >> rfives.price;
	cout << "Введите мощность мотоцикла:";
	cin >> rfives.power;
	cout << "Введите категорию мотоцикла:";
	cin >> rfives.category;
	cout << "Является ли мотоцикл спортивным? (1 - да/0 - нет)";
	cin >> rfives.isSport;
	cout << "Введите модель мотоцикла:";
	cin.ignore();
	cin.getline(rfives.model, 50);
	cout << "Введите размер шин (в дюймах) задних колес:";
	cin >> rfives.size_shin[0];
	cout << "Введите размер шин (в дюймах) передних колес:";
	cin >> rfives.size_shin[1];

	cout << "Характеристики 5-ого мотоцикла:";
	cout << rfives.price << '|' << rfives.power << '|' << rfives.category << '|' << rfives.isSport << '|' << rfives.model << '|' << rfives.size_shin[0] << '|' << rfives.size_shin[1] << endl;

	system("pause");
	return 0;
}