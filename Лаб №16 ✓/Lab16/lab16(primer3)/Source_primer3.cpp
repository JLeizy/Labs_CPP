#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");
	int n;
	do
	{
		cout << "—колько строк (абзацев) текста вы хотите ввести:";
		cin >> n;
	} while (n < 1);

	char s[100];
	char file[] = "C:\\Ћабы ќјиѕ\\Ћаб є16\\Lab16\\Primer3.txt";
	ofstream f(file, ios::out | ios::app);

	if (!f)
	{
		cout << "‘айл не удалось открыть" << endl;
		system("pause");
		return 0;
	}
	cin.ignore();

	for (int i = 0; i < n; i++)
	{
		cout << "¬ведите строку" << endl;
		cin.getline(s, 100);
		f << s << endl;
	}
	f.close();
	cout << "‘айл записан и закрыт" << endl;
	system("pause");
	return 0;
}