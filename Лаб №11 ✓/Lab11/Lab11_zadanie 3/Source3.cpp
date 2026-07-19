#include <iostream>
#include "Header_Blahotin.h";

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
			cout << "Задание 1" << endl;

			int m, n;
			size_of_matrix(m, n);
			float** massive = NULL;
			massive = create_matrix(massive, m, n);
			
			if (massive == NULL)
			{
				cout << "Не удалось выделить память под размерность массива\n";
				system("pause");
				return 0;
			}

			massive = user_matrix(massive, m, n);
			print_matrix(massive, m, n);
			del_matrix(massive, m);
			break;
		}

		case 2:
		{
			cout << "Задание 2" << endl;

			int m, n;
			size_of_matrix(m, n);
			float** massive = NULL;
			massive = create_matrix(massive, m, n);

			if (massive == NULL)
			{
				cout << "Не удалось выделить память под размерность массива\n";
				system("pause");
				return 0;
			}

			massive = user_matrix(massive, m, n);
			print_matrix(massive, m, n);

			double k =num(k);
			sum_elem_matrix(massive, m, n, k);
			del_matrix(massive, m);
			break;
		}

		case 3:
		{
			cout << "Задание 3" << endl;

			int m, n;
			size_of_matrix(m, n);
			float** massive = NULL;
			massive = create_matrix(massive, m, n);

			if (massive == NULL)
			{
				cout << "Не удалось выделить память под размерность массива\n";
				system("pause");
				return 0;
			}

			massive = user_matrix(massive, m, n);
			print_matrix(massive, m, n);

			double k = num(k);
			pr_elem_matrix(massive, m, n, k);
			del_matrix(massive, m);
			break;
		}

		case 4:
		{
			cout << "Задание 4" << endl;

			int m, n;
			size_of_matrix(m, n);
			float** massive = NULL;
			massive = create_matrix(massive, m, n);

			if (massive == NULL)
			{
				cout << "Не удалось выделить память под размерность массива\n";
				system("pause");
				return 0;
			}

			massive = user_matrix(massive, m, n);
			print_matrix(massive, m, n);
			Max_znachenie_elem_matrix(massive, m, n);
			del_matrix(massive, m);
			break;
		}

		case 5:
		{
			cout << "Задание 5" << endl;

			int m, n;
			size_of_matrix(m, n);
			float** massive = NULL;
			massive = create_matrix(massive, m, n);

			if (massive == NULL)
			{
				cout << "Не удалось выделить память под размерность массива\n";
				system("pause");
				return 0;
			}

			massive = user_matrix(massive, m, n);
			print_matrix(massive, m, n);
			colvo_elem_matrix(massive, m, n);
			del_matrix(massive, m);
			break;
		}

		default:
			{
				cout << "Такого пункта менб нету" << endl;
				break;
			}
		}
	}

	system("pause");
	return 0;
}