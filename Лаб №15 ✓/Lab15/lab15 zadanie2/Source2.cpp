#include <iostream>
#include <Windows.h>
#include "Header_zadanie2.h"

using namespace std;

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int size;
    do
    {
        cout << "Введите количество поездов:";
        cin >> size;
    } while (size < 1);

    trains* train = new trains[size];

    if (train == NULL)
    {
        system("pause");
        return 0;
    }

    int p = -1;
    while (p != 0)
    {
        cout << "Введите пункт меню:";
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

                input_train(train, size);
                cout << "Исходный массив" << endl;
                print_train(train, size);

                trains* train_copy1 = new trains[size];
                trains* train_copy2 = new trains[size];
                trains* train_copy3 = new trains[size];
                trains* train_copy4 = new trains[size];

                for (int i = 0; i < size; i++)
                {
                    train_copy1[i] = train[i];
                    train_copy2[i] = train[i];
                    train_copy3[i] = train[i];
                    train_copy4[i] = train[i];
                }

                SortStats stats;

                cout << "1.Сортировка выбором по станции прибытия (возрастание):" << endl;
                selectionSort_stnchiya_priezd(train_copy1, size, stats);
                print_algorithm_stats(stats);
                print_train(train_copy1, size);

                cout << "2. Сортировка Шелла по станции прибытия (возрастание):" << endl;
                shellSort_stnchiya_priezd(train_copy2, size, stats);
                print_algorithm_stats(stats);
                print_train(train_copy2, size);

                cout << "3. Сортировка выбором по номеру поезда (убывание):" << endl;
                selectionSort_nomer_train(train_copy3, size, stats);
                print_algorithm_stats(stats);
                print_train(train_copy3, size);

                cout << "4. Сортировка Шелла по номеру поезда (убывание):" << endl;
                shellSort_nomer_train(train_copy4, size, stats);
                print_algorithm_stats(stats);
                print_train(train_copy4, size);

                delete[] train_copy1;
                delete[] train_copy2;
                delete[] train_copy3;
                delete[] train_copy4;

                break;
            }

            case 2:
            {
                cout << "Задание 2.2" << endl;
                cout << "Функция поиска записи в массиве\n" << "Ищем введенный вами номер поезда" << endl;

                input_train(train, size);
                cout << "Исходный массив:" << endl;
                print_train(train, size);

                trains* train_copy1 = new trains[size];
                for (int i = 0; i < size; i++)
                {
                    train_copy1[i] = train[i];
                }

                int k;
                cout << "Введите номер поезда для поиска: ";
                cin >> k;
                cin.ignore();

                cout << "Поиск в несортированном массиве" << endl;
                cout << "Используется последовательный поиск" << endl;

                int index = search(train, size, k);
                if (index != -1)
                {
                    cout << "Поезд найден. Позиция в массиве: " << index << endl;
                    cout << "Данные найденного поезда:" << endl;
                    cout << "Название: " << train[index].name << endl;
                    cout << "Номер: " << train[index].nomer_train << endl;
                    cout << "Отправление: " << train[index].stnchiya_otpravleniya << endl;
                    cout << "Прибытие: " << train[index].stnchiya_priezd << endl;
                }
                else
                {
                    cout << "Поезд с номером " << k << " не найден" << endl;
                }

                cout << "Проверка сортировки массива" << endl;
                int sortedStatus = checkSorted(train_copy1, size);
                if (sortedStatus == 1)
                {
                    cout << "Массив отсортирован по возрастанию номера поезда" << endl;
                }
                else if (sortedStatus == -1)
                {
                    cout << "Массив отсортирован по убыванию номера поезда" << endl;
                }
                else
                {
                    cout << "Массив не отсортирован по номеру поезда" << endl;
                }

                cout << "Сортировка массива для бинарного поиска по возрастанию" << endl;
                SortStats stats;
                selectionSort_nomer_train(train_copy1, size, stats);
                cout << "Массив отсортирован по возрастанию номера поезда:" << endl;
                print_train(train_copy1, size);

                cout << "Проверка сортировки: " << checkSorted(train_copy1, size) << endl;

                cout << "Поиск в отсортированном массиве (возрастание)" << endl;
                cout << "Используется бинарный поиск" << endl;

                index = binarSearch(train_copy1, size, k);
                if (index != -1)
                {
                    cout << "Поезд найден. Позиция в массиве: " << index << endl;
                    cout << "Данные найденного поезда:" << endl;
                    cout << "Название: " << train_copy1[index].name << endl;
                    cout << "Номер: " << train_copy1[index].nomer_train << endl;
                    cout << "Отправление: " << train_copy1[index].stnchiya_otpravleniya << endl;
                    cout << "Прибытие: " << train_copy1[index].stnchiya_priezd << endl;
                }
                else
                {
                    cout << "Поезд с номером " << k << " не найден" << endl;
                }

                cout << "Поиск в массиве, отсортированном по убыванию" << endl;
                trains* train_copy2 = new trains[size];
                for (int i = 0; i < size; i++)
                {
                    train_copy2[i] = train[i];
                }

                selectionSort_nomer_train(train_copy2, size, stats);
                cout << "Массив отсортирован по убыванию номера поезда:" << endl;
                print_train(train_copy2, size);

                sortedStatus = checkSorted(train_copy2, size);
                cout << "Проверка сортировки: " << sortedStatus << " (ожидается -1 для убывания)" << endl;

                cout << "\nПоиск в отсортированном массиве (убывание)" << endl;
                cout << "Используется бинарный поиск для убывающего порядка" << endl;

                index = binarSearchDesc(train_copy2, size, k);
                if (index != -1)
                {
                    cout << "Поезд найден. Позиция в массиве: " << index << endl;
                    cout << "Данные найденного поезда:" << endl;
                    cout << "Название: " << train_copy2[index].name << endl;
                    cout << "Номер: " << train_copy2[index].nomer_train << endl;
                    cout << "Отправление: " << train_copy2[index].stnchiya_otpravleniya << endl;
                    cout << "Прибытие: " << train_copy2[index].stnchiya_priezd << endl;
                }
                else
                {
                    cout << "Поезд с номером " << k << " не найден" << endl;
                }

                cout << "Автоматический выбор метода поиска" << endl;
                cout << "Для исходного массива (не отсортирован): ";
                if (checkSorted(train, size) == 0)
                {
                    cout << "используем последовательный поиск" << endl;
                    index = search(train, size, k);
                }
                else if (checkSorted(train, size) == 1)
                {
                    cout << "используем бинарный поиск (возрастание)" << endl;
                    index = binarSearch(train, size, k);
                }
                else
                {
                    cout << "используем бинарный поиск (убывание)" << endl;
                    index = binarSearchDesc(train, size, k);
                }

                if (index != -1)
                {
                    cout << "Поезд найден на позиции: " << index << endl;
                }
                else
                {
                    cout << "Поезд не найден" << endl;
                }

                delete[] train_copy1;
                delete[] train_copy2;

                break;
            }

            default:
            {
                cout << "Такого пункта меню нету" << endl;
                break;
            }
        }
    }

    delete[] train;
    train = NULL;
    system("pause");
    return 0;
}
