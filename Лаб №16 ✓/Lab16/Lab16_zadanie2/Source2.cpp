#include <iostream>
#include <fstream>
#include <Windows.h>

using namespace std;

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	cout << "Чтение файла№1" << endl;
	char str[1000];
	char f_file[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie2\\First.txt";
	char s_file[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie2\\Second.txt";

	ifstream rtf(f_file, ios::in);
	if (!rtf)
	{
		cout << "Не удалось открыть файл\n";
		system("pause");
		return 0;
	}
	rtf.getline(str, 1000, '\n');

	while (!rtf.eof())
	{
		cout << str << endl;
		rtf.getline(str, 1000, '\n');
	}

	rtf.close();
	cout << "Файл прочитан и закрыт" << endl;

	ofstream wtf(s_file, ios::out | ios::app);
	if (!wtf)
	{
		cout << "Не удалось открыть файл\n";
		system("pause");
		return 0;
	}
	bool quotes = false;
	char Quote[1000];
	int quoteIndex = 0;

	ifstream rtf2(f_file, ios::in);
	if (!rtf2)
	{
		cout << "Не удалось открыть файл для поиска цитат\n";
		system("pause");
		return 0;
	}

	while (!rtf2.eof())
	{
		rtf2.getline(str, 1000, '\n');
		for (int i = 0; str[i] != '\0'; i++)
		{
			if (str[i] == '\"')
			{
				if (quotes) 
				{
					Quote[quoteIndex] = '\0'; 
					if (quoteIndex > 0) 
					{
						wtf << Quote << endl;
						cout << "Найдена цитата:" << Quote << " " << endl;
					}
					quoteIndex = 0; 
					quotes = false; 
				}
				else 
				{
					quotes = true; 
					quoteIndex = 0; 
				}
			}
			else if (quotes) // символ не кавычка, но мы внутри кавычек
			{
				if (quoteIndex < 999) 
				{
					Quote[quoteIndex] = str[i];
					quoteIndex++;
				}
			}
		}

		if (quotes && quoteIndex > 0)
		{
			Quote[quoteIndex] = ' '; 
			quoteIndex++;
		}
	}

	rtf2.close();
	wtf.close();

	cout << "Цитаты записаны в файл Second.txt" << endl;

	system("pause");
	return 0;
}