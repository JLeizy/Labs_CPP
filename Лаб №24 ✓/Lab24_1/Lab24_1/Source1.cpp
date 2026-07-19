#include <iostream>
#include <stdexcept>
#include<exception>
#include<new>
#include<typeinfo>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	double z = 1;
	int a = 1, x, y;
	while (a != 0)
	{
		try
		{
			cout << "Введите делимое: ";
			cin >> x;
			cout << "Введите делитель: ";
			cin >> y;

			if (y == 0)
			{
				throw std::logic_error("Ошибка деления на 0\n");
			}

			if (x == 9999)
			{
				throw std::runtime_error("Некоторая ошибка\n");
			}

			if (x == 7777)
			{
				throw 1;
			}

			z = (double)x / y;
			cout << "Частное от деления: " << y << " на" << y << " равно: " << z << endl << "0 - завершить ~ 1 - повторить ввод ";
			cin >> a;
		}

		catch (int)
		{
			cout << "Нельзя вводить 7777 ";
		}

		catch (std::logic_error e)
		{
			cout << "Логическая ошибка " << e.what();
		}

		catch (std::exception e1)
		{
			cout << "Произвольная ошибка " << e1.what();
		}
	}

	system("pause");
	return 0;
}