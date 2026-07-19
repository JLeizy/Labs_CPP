#define _CRT_SECURE_NO_WARNINGS  
#include <iostream>
#include "Function.h";

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int p = -1;
	cout << "Введите пункт меню:";
	while (p != 0)
	{
		cin >> p;

		switch (p)
		{
			case 0:
			{
				cout << "Завершение программы" << endl;
				break;
			}

			case 1:
			{
				cout << "Задание 2.1" << endl;

				int n = 1000;
				char* str = NULL;
				str = create_str(str, n);
				cout << "Введите строку:";
				cin.ignore();
				cin.getline(str, n);

				char* str1 = NULL;
				str1 = create_str(str1, n);
				cout << "Введите подстроку, которую вы хотите найти:";
				cin.getline(str1, n);


				if (strstr(str, str1) != NULL)
				{
					cout << "Подстрока есть \"" << str1 << "\" в строке: " << str << endl;
				}
				else
				{
					cout << "Подстроки \"" << str1 << "\" нет в строке: " << str << endl;
				}

				delete_str(str, n);
				delete_str(str1, n);


				break;
			}

			case 2:
			{
				cout << "Задание 2.2" << endl;

				int n = 1000;
				char* str = NULL;
				str = create_str(str, n);
				cout << "Введите строку:";
				cin.ignore();
				cin.getline(str, n);

				char* original_str = NULL;
				original_str = create_str(original_str, n);
				strcpy(original_str, str);

				char* str1 = NULL;
				str1 = create_str(str1, n);
				cout << "Введите символы-разделители:" << endl;
				cin.getline(str1, n);

				char* p;
				p = strtok(str, str1);

				while (p != NULL)
				{
					cout << p << endl;
					p = strtok(NULL, str1);
				}

				delete_str(str, n);
				delete_str(str1, n);
				delete_str(original_str, n);

				break;
			}

			default:
			{
				cout << "Такого пункта меню нету" << endl;
				break;
			}
		}
	}

	system("pause");
	return 0;
}