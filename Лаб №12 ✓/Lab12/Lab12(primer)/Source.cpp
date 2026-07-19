#define _CRT_SECURE_NO_WARNINGS 

#include <iostream>
#include <string.h>
#include<time.h>
#include<stdlib.h>
#include<ctype.h>
#include <cmath>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");
	srand(time(NULL));

	cout << "Печать кодов ASCII и символов:\n";
	for (unsigned short int a = 0; a < 256; a++)
	{
		cout << a << '\t' << (char)a << endl;
	}

	cout << "\nГенерация случайных символов\n";
	char mass[1000];
	for (int i = 0; i < 1000; i++)
	{
		mass[i] = (char)(rand() % 256);
		cout << mass[i] << ' ';
	}

	cout << "\n\nГенерация заглавных английских букв:\n";
	for (int i = 0; i < 1000; i++)
	{
		mass[i] = (char)(65 + rand() % (90 - 65 + 1));
		cout << mass[i] << ' ';
	}

	cout << "\n\nГенерация текста из английских букв:\n";
	mass[0] = '\t';
	mass[1] = 'A' + rand() % 26; // заглавная буква

	for (int i = 2; i < 999; i++) {
		if (rand() % 17 == 0 && i != 2) {
			// Ставим точку, пробел и заглавную букву
			mass[i] = 'A' + rand() % 26;
			mass[i - 1] = ' ';
			mass[i - 2] = '.';
		}
		else {
			if (rand() % 7 == 0 && mass[i - 1] != ' ') {
				mass[i] = ' ';
			}
			else {
				mass[i] = 'a' + rand() % 26; // строчная буква
			}
		}
	}

	mass[999] = '.';

	for (int i = 0; i < 1000; i++) {
		cout << mass[i];
	}
	cout << endl << endl;

	char s[] = "Just come outside for the night.Take your time, get your light.Johnny Dang.I been out geekin'";
	char* p;
	cout << s << endl;
	char d[] = " ,.!?:;-()";
	p = strtok(s, d);
	while (p != NULL)
	{
		cout << p << endl;
		p = strtok(NULL, d);
	}
	cout << "\nВ изначальной строке осталось:\n";

	char* s0 = new char[100];
	char* s1 = new char[50];
	cout << "\nВведите текст:\n";

	cin.getline(s0, 100);
	cout << s0 << endl;

	cout << "\nВведите искомую подстроку (слова):\n";
	
	cin.getline(s1, 50);
	cout << s1 << endl;

	if (strstr(s0, s1) != NULL)
	{
		cout << "Подстрока есть \"" << s1 << "\" в строке: " << s0 << endl;
	}
	else
	{
		cout << "Подстроки \"" << s1 << "\" нет в строке: " << s0 << endl;
	}
	delete[] s0;
	delete[] s1;
	system("pause");
	return 0;
}