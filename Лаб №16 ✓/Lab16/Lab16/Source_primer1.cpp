#include <iostream>
#include <fstream>

using namespace std;


int main()
{
	setlocale(LC_ALL, "Ru");
	ofstream f("C:\\Ћабы ќјиѕ\\Ћаб є16\\Lab16\\Primer1.txt", ios::out | ios::trunc);

	if (!f)
	{
		cout << "Ќе удалось открыть файл\n";
		system("pause");
		return 0;
	}

	int n;
	do
	{
		cout << "¬ведите количество чисел, которые вы хотите записать в файл: ";
		cin >> n;
	} while (n < 1);

	double x;

	for (int i = 0; i < n; i++)
	{
		cout << "¬ведите чиcло дл€ записи в файл:";
		cin >> x;
		f << x << ' ';
	}

	f.close();
	cout << "‘айл записан и закрыт" << endl;

	system("pause");
	return 0;
}