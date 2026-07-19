#include <iostream>
#include <Windows.h>
#include "Header_zadanie3.h"

using namespace std;

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	srand(time(NULL));

	int variant = -1;
	while (variant != 0)
	{
		cout << "Выберите пункт меню:\n1 - одномерный массив\n2 - двумерный массив\n3 - массив структур \n0 - выход:\n";
		cin >> variant;

		switch (variant)
		{
			case 1:
			{
				int n;
				do {
					cout << "Введите размер одномерного массива: ";
					cin >> n;
					if (n < 1) {
						cout << "Размер должен быть больше 0" << endl;
					}
				} while (n < 1);

				int typeChoice = -1;
				while (typeChoice < 1 || typeChoice > 2)
				{
					cout << "Выберите тип элементов массива:\n";
					cout << "1. double\n";
					cout << "2. char\n";
					cout << "Ваш выбор: ";
					cin >> typeChoice;

					if (typeChoice < 1 || typeChoice > 2) 
					{
						cout << "Введите 1 или 2." << endl;
					}
				}

				if (typeChoice == 1) 
				{
					double* mas = new double[n];
					if (mas == NULL) 
					{
						system("pause");
						return 0;
					}

					cout << "Заполнение массива double:" << endl;
					for (int i = 0; i < n; i++) 
					{
						mas[i] = (rand() % 10000) / 100.0; 
					}

					cout << "До сортировки:" << endl;
					printMas(mas, n);
					bubbleSort1M(mas, n);

					cout << "После сортировки (по убыванию):" << endl;
					printMas(mas, n);

					int deleteChoice = -1;
					cout << "Удалить массив из памяти?\n";
					cout << "1 - удалить, 0 - не удалять: ";
					while (deleteChoice < 0 || deleteChoice > 1) 
					{
						cin >> deleteChoice;
					}

					if (deleteChoice == 1) 
					{
						delete[] mas;
						mas = NULL;
						cout << "Массив double удален из памяти." << endl;
					}

				}
				else {
					char* mas = new char[n];
					if (mas == NULL) 
					{
						cout << "Ошибка выделения памяти!" << endl;
						system("pause");
						return 0;
					}

					cout << "Заполнение массива char:" << endl;
					for (int i = 0; i < n; i++) 
					{
						mas[i] = 'A' + rand() % 26; //A-Z
					}

					cout << "До сортировки:" << endl;
					printMas(mas, n);

					bubbleSort1M(mas, n);

					cout << "После сортировки (по убыванию):" << endl;
					printMas(mas, n);


					int deleteChoice = -1;
					cout << "Удалить массив из памяти?\n";
					cout << "1 - удалить, 0 - не удалять: ";
					while (deleteChoice < 0 || deleteChoice > 1) {
						cin >> deleteChoice;
					}

					if (deleteChoice == 1) {
						delete[] mas;
						mas = NULL;
						cout << "Массив char удален из памяти." << endl;
					}
				}
				break;
			}

			case 2:
			{
				int type = -1;
				while (type != 0)
				{
					cout << "Выберите тип двумерного массива:\n";
					cout << "1 - double\n";
					cout << "2 - float\n";
					cout << "3 - bool\n";
					cout << "4 - long int\n";
					cout << "5 - short int\n";
					cout << "6 - char\n";
					cout << "7 - double (повтор)\n";
					cout << "0 - назад в главное меню\n";
					cout << "Ваш выбор: ";
					cin >> type;

					switch (type)
					{
						case 1:
						{
							cout << "У вас массив типа dobule\n" << "Введите количество строк и стобцов данного массива\n";
							int row, col;
							create_matrix_size(row, col);
							double** mass_d = create_double_matrix(row, col);
							zapolnenie_d_matrix(mass_d, row, col);
							cout << "Печать исходного массива" << endl;
							print_d_matrix(mass_d, row, col);
							bubbleSortDoubleMatrix(mass_d, row, col);
							cout << "Печать отсортированного массива" << endl;
							print_d_matrix(mass_d, row, col);
							mass_d = del_d_matrix(mass_d, row);
							break;
						}

						case 2:
						{
							cout << "У вас массив типа float\n" << "Введите количество строк и стобцов данного массива\n";
							int row, col;
							create_matrix_size(row, col);
							float** mass_f = create_float_matrix(row, col);
							zapolnenie_f_matrix(mass_f, row, col);
							cout << "Печать исходного массива" << endl;
							print_f_matrix(mass_f, row, col);
							bubbleSortFloatMatrix(mass_f, row, col);
							cout << "Печать отсортированного массива" << endl;
							print_f_matrix(mass_f, row, col);
							mass_f = del_f_matrix(mass_f, row);
							break;
						}

						case 3:
						{
							cout << "У вас массив типа bool\n" << "Введите количество строк и стобцов данного массива\n";
							int row, col;
							create_matrix_size(row, col);
							bool** mass_b = create_bool_matrix(row, col);
							zapolnenie_b_matrix(mass_b, row, col);
							cout << "Печать исходного массива" << endl;
							print_b_matrix(mass_b, row, col);
							bubbleSortBoolMatrix(mass_b, row, col);
							cout << "Печать отсортированного массива" << endl;
							print_b_matrix(mass_b, row, col);
							mass_b = del_b_matrix(mass_b, row);
							break;
						}

						case 4:
						{
							cout << "У вас массив типа long int\n" << "Введите количество строк и стобцов данного массива\n";
							int row, col;
							create_matrix_size(row, col);
							long int** mass_long_int = create_long_int_matrix(row, col);
							zapolnenie_long_int_matrix(mass_long_int, row, col);
							cout << "Печать исходного массива" << endl;
							print_long_int_matrix(mass_long_int, row, col);
							bubbleSortLongIntMatrix(mass_long_int, row, col);
							cout << "Печать отсортированного массива" << endl;
							print_long_int_matrix(mass_long_int, row, col);
							mass_long_int = del_long_int_matrix(mass_long_int, row);
							break;
						}

						case 5:
						{
							cout << "У вас массив типа short int\n" << "Введите количество строк и стобцов данного массива\n";
							int row, col;
							create_matrix_size(row, col);
							short int** mass_short_int = create_short_int_matrix(row, col);
							zapolnenie_short_int_matrix(mass_short_int, row, col);
							cout << "Печать исходного массива" << endl;
							print_short_int_matrix(mass_short_int, row, col);
							bubbleSortShortIntMatrix(mass_short_int, row, col);
							cout << "Печать отсортированного массива" << endl;
							print_short_int_matrix(mass_short_int, row, col);
							mass_short_int = del_short_int_matrix(mass_short_int, row);
							break;
						}

						case 6:
						{
							cout << "У вас массив типа char\n" << "Введите количество строк и стобцов данного массива\n";
							int row, col;
							create_matrix_size(row, col);
							char** mass_c = create_char_matrix(row, col);
							zapolnenie_char_matrix(mass_c, row, col);
							cout << "Печать исходного массива" << endl;
							print_char_matrix(mass_c, row, col);
							bubbleSortCharMatrix(mass_c, row, col);
							cout << "Печать отсортированного массива" << endl;
							print_char_matrix(mass_c, row, col);
							mass_c = del_char_matrix(mass_c, row);
							break;
						}

						case 7:
						{
							cout << "У вас массив типа dobule\n" << "Введите количество строк и стобцов данного массива\n";
							int row, col;
							create_matrix_size(row, col);
							double** mass_d = create_double_matrix(row, col);
							zapolnenie_d_matrix(mass_d, row, col);
							cout << "Печать исходного массива" << endl;
							print_d_matrix(mass_d, row, col);
							bubbleSortDoubleMatrix(mass_d, row, col);
							cout << "Печать отсортированного массива" << endl;
							print_d_matrix(mass_d, row, col);
							mass_d = del_d_matrix(mass_d, row);
							break;
						}

						case 0:
						{
							cout << "Возврат в главное меню" << endl;
							break;
						}

						default:
						{
							cout << "Такого пункта меню нету" << endl;
							break;
						}
					}
				}
				break;
			}

			case 3:
			{
				int n;
				do {
					cout << "Введите размер одномерного массива: ";
					cin >> n;
					if (n < 1) {
						cout << "Размер должен быть больше 0" << endl;
					}
				} while (n < 1);

				motorbyke* mas = new motorbyke[n];
				if (mas == NULL) {
					cout << "Ошибка выделения памяти!" << endl;
					system("pause");
					return 0;
				}

				cout << "Заполнение массива структур motorbyke:" << endl;
				for (int i = 0; i < n; i++) 
				{
					cout << "Мотоцикл №" << (i + 1) << endl;

					cout << "Цена: ";
					cin >> mas[i].price;

					cout << "Мощность: ";
					cin >> mas[i].power;

					cout << "Категория: ";
					cin >> mas[i].category;

					cout << "Спортивный? (1 - да, 0 - нет): ";
					cin >> mas[i].isSport;

					cout << "Модель: ";
					cin.ignore();
					cin.getline(mas[i].model, 50);

					cout << "Размер шин (ширина и высота в дюймах): ";
					cin >> mas[i].size_shin[0] >> mas[i].size_shin[1];
				}
				cout << "Ваш мотоцикл" << endl;
				printMotorbyke(mas, n);

				int sortChoice = -1;
				while (sortChoice < 1 || sortChoice > 3) 
				{
					cout << "Выберите тип сортировки\n";
					cout << "1. bubbleSort (по цене, по убыванию)\n";
					cout << "2. insertFam (по модели, по алфавиту)\n";
					cout << "3. quickSort (по мощности, по возрастанию)\n";
					cout << "Ваш выбор: ";
					cin >> sortChoice;

					if (sortChoice < 1 || sortChoice > 3) 
					{
						cout << "Введите число от 1 до 3" << endl;
					}
				}
				switch (sortChoice) 
				{
					case 1:
					{
						bubbleSort1M(mas, n);
						break;
					}
					case 2:
					{
						insertFam(mas, n);
						break;
					}
					case 3:
					{
						quickSort(mas, 0, n - 1);
						break;
					}
				}
				cout << "Отсортированный мотоцикл:" << endl;
				printMotorbyke(mas, n);

				int deleteChoice = -1;
				cout << "Удалить массив из памяти?\n";
				cout << "1 - удалить, 0 - не удалять: ";
				while (deleteChoice < 0 || deleteChoice > 1) 
				{
					cin >> deleteChoice;
				}

				if (deleteChoice == 1) 
				{
					delete[] mas;
					mas = NULL;
					cout << "Массив структур motorbyke удален из памяти." << endl;
				}

				break;
				
			}

			case 0:
			{
				cout << "Завершение программы" << endl;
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