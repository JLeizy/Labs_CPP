#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	char str[100];
	char file[] = "C:\\Ћабы ќјиѕ\\Ћаб є16\\Lab16\\Primer3.txt";

	ifstream f(file, ios::in);
	if (!f)
	{
		cout << "‘айл не удалось открыть" << endl;
		system("pause");
		return 0;
	}

	f.getline(str, 100, '\n');
	while (!f.eof())
	{
		cout << str << endl;
		f.getline(str, 100, '\n');
	}
	f.close();
	cout << "‘айл прочитан и закрыт";
	system("pause");
	return 0;
}