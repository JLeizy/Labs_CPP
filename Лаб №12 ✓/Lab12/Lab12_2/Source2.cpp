#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string.h>
#include<ctype.h>
#include<cctype>
#include<stdio.h>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	int p = -1;
	cout << "Выберите пункт меню:";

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
			cout << "Задание 3.1" << endl;
			int n = 1000;
			char* s1 = new char[n];

			if (s1 == NULL)
			{
				system("pause");
				return 0;
			}

			cout << "Введите строку:";
			cin.ignore();
			cin.getline(s1, n);
			cout << "Ваша строка:" << s1 << endl;

			bool hex = true;
			int proverka = 0;

			
			while (s1[proverka] != '\0' && (s1[proverka] == ' ' || s1[proverka] == '\t' || s1[proverka] == '\n' || s1[proverka] == '  ' || s1[proverka] == '\v'))
			{
				proverka++;
			}

			if (s1[proverka] == '\0')
			{
				hex = false;
			}
			else
			{
				if (s1[proverka] == '0' && (s1[proverka + 1] == 'x' || s1[proverka + 1] == 'X'))// oX ox
				{
					proverka += 2;
					if (s1[proverka] == '\0')
					{
						hex = false;
					}
				}
			}

			while (s1[proverka] != '\0' && hex)
			{
				char c = s1[proverka];
				if (!((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F') ||(c >= 'a' && c <= 'f'))) 
				{
					hex = false;
				}
				proverka++;
			}

			if (hex == true)
			{
				cout << "Шестнадцатеричное число" << endl;
			}
			else
			{
				cout << "Не шестнадцатеричное число" << endl;
			}

			delete[] s1;
			s1 = NULL;
			break;
		}

		case 2:
		{
			cout << "Задание 3.2" << endl;

			const int n = 10000;
			char str[n]{"So she was considering in her own mind, as well as she could, for the hot day made her feel very sleepy and stupid, whether the pleasure of making a daisy - chain would be worth the trouble of getting up and picking the daisies, when suddenly aWhite Rabbit with pink eyes ran close by her. "};
			cout << "Пункт a:" << endl;

			int count_slov = 0;
			int start = 0, count_letter = 0;
			bool inword = false;

			cout << "Слова с четным количеством букв:" << endl;

			for (int i = 0; i < strlen(str); i++)
			{
				if (str[i] == ' ' || str[i] == ',' || str[i] == '.' || str[i] == ';' || str[i] == ':')
				{
					if (inword == true)
					{
						count_slov++;

						if (count_letter % 2 == 0 && count_letter > 0)
						{
							for (int j = start; j < i; j++)
							{
								cout << str[j];
							}
							cout << endl;
						}
						inword = false;
						count_letter = 0;
					}
				}
				else
				{
					if (inword == false) //новое слово
					{
						start = i;
						inword = true;
						count_letter = 0;
					}
					count_letter++;
				}
			}

			//Последнее слово
			if (inword == true)
			{
				count_slov++;
				if (count_letter % 2 == 0 && count_letter > 0)
				{
					for (int j = start; j < strlen(str); j++)
					{
						cout << str[j];
					}
					cout << endl;
				}
			}
			cout << "Общее количество слов: " << count_slov << endl;

			cout << "Пункт б:" << endl;

			int start_poss = -1;
			int start_word = -1;
			int size_short_word;
			int index_short_word = -1;
			bool short_word = false;

			for (int i = 0; i < strlen(str); i++)
			{
				if (str[i] != '\0')
				{
					str[i] = tolower(str[i]);
				}
			}

			for (int i = 0; i < strlen(str); i++)
			{
				if (str[i] == ' ' || str[i] == ',' || str[i] == '.' || str[i] == ';' || str[i] == ':' || str[i] == '\t' || str[i] == '\n')
				{
					if (start_word != -1)
					{
						int len_word = i - start_word;
						if (str[start_word] == 'a')
						{
							if (index_short_word == -1 || len_word < size_short_word)
							{
								size_short_word = len_word;
								index_short_word = start_word;
								short_word = true;
							}
						}
						start_word = -1;
					}
				}
				else
				{
					if (start_word == -1) //новое слово
					{
						start_word = i;
					}
				}
			}

			if (short_word && index_short_word != -1)
			{
				cout << "Самое короткое слово на 'a': ";

				for (int i = index_short_word; i < index_short_word + size_short_word; i++)
				{
					cout << str[i];
				}
				cout << endl;
			}
			else
			{
				cout << "Такого слова не обнаружено" << endl;
			}

			cout << "Пункт В:" << endl;

			char words[100][100];
			int w_count = 0;
			int st_poss = -1;
			bool inside = false;

			char str2[n];
			strcpy(str2, str);

			for (int i = 0; i < strlen(str); i++)
			{
				if (str[i] != '\0')
				{
					str2[i] = tolower(str2[i]);
				}
			}

			//разбиение на слова
			for (int i = 0; i <= strlen(str2); i++)
			{
				if (i == strlen(str2) || str2[i] == ' ' || str2[i] == ',' || str2[i] == '.' || str2[i] == ';' || str2[i] == ':' || str2[i] == '\t' || str2[i] == '\n')
				{
					if (inside)
					{
						int w_length = i - st_poss;
						int cl_st = st_poss;
						int cl_end = i - 1;

						while (cl_st < i && !isalpha(str2[cl_st]))
						{
							cl_st++;
						}

						while (cl_end >= cl_st && !isalpha(str2[cl_end]))
						{
							cl_end--;
						}

						//сохраняем слово
						if (cl_st <= cl_end)
						{
							int idx = 0;
							for (int j = cl_st; j <= cl_end; j++)
							{
								words[w_count][idx] = str2[j];
								idx++;
							}
							words[w_count][idx] = '\0';
							w_count++;
						}

						inside = false;
						st_poss = -1;
					}
				}
				else
				{
					if (!inside)
					{
						inside = true;
						st_poss = i;
					}
				}
			}

			int counts[1000] = { 0 };
			bool printed[1000] = { false };

			for (int i = 0; i < w_count; i++)
			{
				counts[i] = 1;

				for (int j = i + 1; j < w_count; j++)
				{
					if (strcmp(words[i], words[j]) == 0)
					{
						counts[i]++;
						counts[j] = -1;
					}
				}
			}

			bool found = false;
			cout << "Повторяющиеся слова: ";
			for (int i = 0; i < w_count; i++)
			{
				if (counts[i] > 1 && !printed[i])
				{
					found = true;
					cout << words[i] << " ";

					for (int j = i; j < w_count; j++)
					{
						if (strcmp(words[i], words[j]) == 0)
						{
							printed[j] = true;
						}
					}
				}
			}

			if (!found)
			{
				cout << "повторяющихся слов нет";
			}
			cout << endl;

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