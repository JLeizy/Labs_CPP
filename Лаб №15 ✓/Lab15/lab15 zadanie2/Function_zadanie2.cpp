#include "Header_zadanie2.h"
#include <iostream>
#include <Windows.h>
#include <string.h>
#include <cctype>
#include <ctype.h>
#include <stdio.h>

using namespace std;

// Функция для статистики
void print_algorithm_stats(const SortStats& stats)
{
    cout << "   Сравнений: " << stats.comparisons << ", Перестановок: " << stats.swaps << endl;
}

void swapp(trains& first, trains& second)
{
    trains t = first;
    first = second;
    second = t;
}

int minimumFrom_stnchiya_priezd(trains* m, int position, int length, SortStats& stats)
{
    int minIndex = position;
    for (int i = position + 1; i < length; i++)
    {
        stats.comparisons++;
        if (strcmp(m[i].stnchiya_priezd, m[minIndex].stnchiya_priezd) < 0)
        {
            minIndex = i;
        }
    }
    return minIndex;
}

int minimumFrom_nomer_train(trains* m, int position, int length, SortStats& stats)
{
    int minIndex = position;
    for (int i = position + 1; i < length; i++)
    {
        stats.comparisons++;
        if (m[i].nomer_train > m[minIndex].nomer_train)
        {
            minIndex = i;
        }
    }
    return minIndex;
}

void selectionSort_stnchiya_priezd(trains* m, int length, SortStats& stats)
{
    stats.comparisons = 0;
    stats.swaps = 0;

    for (int i = 0; i < length - 1; i++)
    {
        int minIndex = minimumFrom_stnchiya_priezd(m, i, length, stats);
        if (minIndex != i) {
            stats.swaps++;
            swapp(m[i], m[minIndex]);
        }
    }
}

void selectionSort_nomer_train(trains* m, int length, SortStats& stats)
{
    stats.comparisons = 0;
    stats.swaps = 0;

    for (int i = 0; i < length - 1; i++)
    {
        int maxIndex = minimumFrom_nomer_train(m, i, length, stats);
        if (maxIndex != i) {
            stats.swaps++;
            swapp(m[i], m[maxIndex]);
        }
    }
}

void shellSort_nomer_train(trains* m, int n, SortStats& stats)
{
    stats.comparisons = 0;
    stats.swaps = 0;

    for (int i = n / 2; i > 0; i = i / 2)
    {
        for (int j = i; j < n; j++)
        {
            trains temp = m[j];
            int k;
            for (k = j; k >= i; k -= i)
            {
                stats.comparisons++;
                if (m[k - i].nomer_train < temp.nomer_train)
                {
                    m[k] = m[k - i];
                }
                else
                {
                    break;
                }
            }
            if (k != j)
            {
                stats.swaps++;
                m[k] = temp;
            }
        }
    }
}

void shellSort_stnchiya_priezd(trains* m, int n, SortStats& stats)
{
    stats.comparisons = 0;
    stats.swaps = 0;

    for (int i = n / 2; i > 0; i = i / 2)
    {
        for (int j = i; j < n; j++)
        {
            trains temp = m[j];
            int k;
            for (k = j; k >= i; k -= i)
            {
                stats.comparisons++;
                if (strcmp(m[k - i].stnchiya_priezd, temp.stnchiya_priezd) < 0)
                {
                    m[k] = m[k - i];
                }
                else
                {
                    break;
                }
            }
            if (k != j)
            {
                stats.swaps++;
                m[k] = temp;
            }
        }
    }
}

void print_train(trains* m, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Поезд #" << i + 1 << " и его характеристики" << endl;
        cout << "Название: " << m[i].name << endl;
        cout << "Номер: " << m[i].nomer_train << endl;
        cout << "Отправление: " << m[i].stnchiya_otpravleniya << endl;
        cout << "Прибытие: " << m[i].stnchiya_priezd << endl;
        cout << "Пассажиров: " << m[i].count_pas << endl;
        cout << "Вагонов: " << m[i].count_vagon << endl;
        cout << "Тип: " << m[i].type_of_train << endl;
    }
}

void input_train(trains* m, int n)
{
    clearInputBuffer(); // Очищаем буфер перед началом ввода

    for (int i = 0; i < n; i++)
    {
        cout << "Введите данные поезда " << i + 1 << endl;

        cout << "Название поезда: ";
        cin.getline(m[i].name, 50);

        cout << "Номер поезда: ";
        cin >> m[i].nomer_train;
        clearInputBuffer();

        cout << "Станция отправления: ";
        cin.getline(m[i].stnchiya_otpravleniya, 70);

        cout << "Станция прибытия: ";
        cin.getline(m[i].stnchiya_priezd, 70);

        cout << "Количество пассажиров: ";
        cin >> m[i].count_pas;
        clearInputBuffer();

        cout << "Количество вагонов: ";
        cin >> m[i].count_vagon;
        clearInputBuffer();

        cout << "Тип поезда: ";
        cin.getline(m[i].type_of_train, 60);
    }
}

// zadanie 2.2
int search(trains* m, int n, int found)
{
    for (int i = 0; i < n; i++)
    {
        if (m[i].nomer_train == found)
        {
            return i;
        }
    }
    return -1;
}

int binarSearch(trains* m, int n, int found)
{
    int first = 0, last = n - 1, centr;
    while (first <= last)
    {
        centr = (first + last) / 2;
        if (m[centr].nomer_train == found)
        {
            return centr;
        }
        else
        {
            if (m[centr].nomer_train > found)
            {
                last = centr - 1;
            }
            else
            {
                first = centr + 1;
            }
        }
    }
    return -1;
}

int binarSearchDesc(trains* m, int n, int found)
{
    int first = 0, last = n - 1, centr;
    while (first <= last)
    {
        centr = (first + last) / 2;
        if (m[centr].nomer_train == found)
        {
            return centr;
        }
        else
        {
            if (m[centr].nomer_train < found)
            {
                last = centr - 1;
            }
            else
            {
                first = centr + 1;
            }
        }
    }
    return -1;
}

//   1 - отсортирован по возрастанию
//  -1 - отсортирован по убыванию
//   0 - не отсортирован
int checkSorted(trains* m, int size)
{
    if (size <= 1)
    {
        return 1;
    }

    bool vosrastaniye = true;
    bool ubuvanie = true;

    for (int i = 1; i < size; i++)
    {
        if (m[i].nomer_train < m[i - 1].nomer_train)
        {
            vosrastaniye = false;
        }

        if (m[i].nomer_train > m[i - 1].nomer_train)
        {
            ubuvanie = false;
        }
    }

    if (vosrastaniye)
    {
        return 1;
    }
    if (ubuvanie)
    {
        return -1;
    }
    return 0;
}