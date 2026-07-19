#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string.h>
#include<ctype.h>
#include<cctype>
#include<stdio.h>
#include <Windows.h>

using namespace std;

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	int size = 10000;
	char* str = new char[size];
	
	if (str == NULL)
	{
		system("pause");
		return 0;
	}

	cout << "¬ведите текст:";
	cin.getline(str, size);

	char znak = '$';
	int count = 0;

	for (int i = 0; i < strlen(str); i++)
	{
		if (str[i] == '!')
		{
			count++;

			if (count % 2 == 0)
			{
				str[i] = znak;
			}
		}
		
	}

	cout << "»змененный текст:" << str << endl;

	delete[] str;
	str = NULL;
	system("pause");
	return 0;
}