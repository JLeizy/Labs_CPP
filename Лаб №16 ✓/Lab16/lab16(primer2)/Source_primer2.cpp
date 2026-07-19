#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	ifstream f("C:\\Ћабы ќјиѕ\\Ћаб є16\\Lab16\\Primer1.txt", ios::in);

	if (!f)
	{
		cout << "‘айл дл€ чтени€ не удалось открыть" << endl;
		system("pause");
		return 0;
	}

	double y;
	f >> y;

	while (!f.eof())
	{
		cout << y << endl;
		f >> y;
	}
	f.close();
	cout << "‘айл прочитан и закрыт" << endl;

	system("pause");
	return 0;
}