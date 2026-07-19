#include <iostream>
#include <fstream>
#include <Windows.h>
#include <string.h>
#include <cctype>
#include <ctype.h>
#include <stdio.h>

using namespace std;

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int p = -1;
    while (p != 0)
    {
        cout << "Введите задание(1-завершение программы):";
        cin >> p;

        switch (p)
        {
            case 1:
            {
                cout << "Завершение программы" << endl;
                system("pause");
                return 0;
                break;
            }

            case 2:
            {
                cout << "Задание 2" << endl;

                char file[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16.txt";
                ofstream f(file, ios::out | ios::app);

                if (!f)
                {
                    cout << "Не удалось открыть файл" << endl;
                    break;
                }

                cout << "Введите абзац до 1000 символов\n";
                char ch;
                int i = 0;
                cin.ignore();
                while (i < 1000) 
                {
                    cin.get(ch);

                    if (ch == '\n')
                    {
                        break;
                    }

                    f << ch;
                    i++;
                }

                f.close();
                cout << "Файл записан и закрыт" << endl;
                break;
            }

            case 3:
            {
                cout << "Задание 3" << endl;
                char file[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16.txt";
                ifstream fin(file, ios::in);

                if (!fin)
                {
                    cout << "Не удалось открыть файл для чтения" << endl;
                    break;
                }

                cout << "Содержимое файла (посимвольное чтение):\n";

                char ch;
                int i = 0;

                while (fin.get(ch))
                {
                    cout << ch;
                    i++;
                }

                fin.close();
                cout << "Файл прочитан и закрыт" << endl;
                break;
            }

            case 4:
            {
                cout << "Задание 4" << endl;
                int size;
                
                do
                {
                    cout << "Введите размерность массива:" << endl;
                    cin >> size;
                } while (size < 1);

                long int* mass = new long int[size];

                if (mass == NULL)
                {
                    system("pause");
                    return 0;
                }

                cout << "Введите значения массива" << endl;

                for (int i = 0; i < size; i++)
                {
                    cin >> mass[i];
                }
                cout << endl;

                char textFileName[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16_0.txt";
                ofstream mtf(textFileName, ios::out | ios::app);

                if (!mtf)
                {
                    cout << "Не удалось открыть файл \n";
                    break;
                }

                for (int i = 0; i < size; i++)
                {
                    mtf << mass[i] << '!';
                }

                mtf.close();
                cout << "Файл записан и закрыт" << endl;
                delete[] mass;
                mass = NULL;
                break;
            }

            case 5:
            {
                cout << "Задание 5" << endl;

                char textFileName[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16_0.txt";
                ifstream rtf(textFileName, ios::in);

                if (!rtf)
                {
                    cout << "Не удалось открыть файл" << endl;
                    break;
                }

                long int num;
                char separator;
                int count = 0;

                cout << "Содержимое файла:" << endl;

                while (rtf >> num)
                {
                    cout << num << ' '; 
                    count++;

                    rtf >> separator;

                    if (rtf.eof())
                    {
                        break;
                    }
                }

                rtf.close();
                cout << "Файл прочитан и закрыт" << endl;
                break;
            }

            case 6:
            {
                cout << "Задание 6" << endl;

                struct motorbyke
                {
                    int price;
                    double power;//мощность
                    char category;
                    bool isSport;
                    char model[50];
                    int size_shin[2];//размер шин: в дюймах
                    //motorbyke a;
                }third;
                char textFileName[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16_1.txt";

                cout << "Введите данные в поля структуры" << endl;

                cout << "Введите цену мотоцикла:";
                cin >> third.price;
                cout << "Введите мощность мотоцикла:";
                cin >> third.power;
                cout << "Введите категорию мотоцикла:";
                cin >> third.category;
                cout << "Является ли мотоцикл спортивным? (1 - да/0 - нет):";
                cin >> third.isSport;
                cout << "Введите модель мотоцикла (без пробелов):";
                cin >> third.model;
                cout << "Введите размер шин (в дюймах) задних колес:";
                cin >> third.size_shin[0];
                cout << "Введите размер шин (в дюймах) передних колес:";
                cin >> third.size_shin[1];

                ofstream wtf(textFileName, ios::out | ios::app);

                if (!wtf)
                {
                    cout << "Не удалось открыть файл" << endl;
                    break;
                }

                wtf << third.price << ' ' << third.power << ' ' << third.category << ' ' << third.isSport << ' ' << third.model << ' ' << third.size_shin[0] << ' ' << third.size_shin[1] << ' ';
                wtf.close();
                cout << "Файл записан и закрыт" << endl;
                break;
            }

            case 7:
            {
                struct motorbyke
                {
                    int price;
                    double power; // мощность
                    char category;
                    bool isSport;
                    char model[50];
                    int size_shin[2]; // размер шин: в дюймах
                };

                cout << "Задание 7" << endl;
                char textFileName[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16_1.txt";
                ifstream rtf(textFileName, ios::in);
                if (!rtf)
                {
                    cout << "Не удалось открыть файл";
                    break;
                }
                motorbyke h1;
                rtf >> h1.price >> h1.power >> h1.category >> h1.isSport >> h1.model >> h1.size_shin[0] >> h1.size_shin[1];
                while (!rtf.eof())
                {
                    cout << h1.price << '|' << h1.power << '|' << h1.category << '|'
                        << h1.isSport << '|' << h1.model << '|'
                        << h1.size_shin[0] << '|' << h1.size_shin[1] << endl;

                    rtf >> h1.price >> h1.power >> h1.category >> h1.isSport >> h1.model >> h1.size_shin[0] >> h1.size_shin[1];
                }
                rtf.close();
                cout << "Файл прочитан и закрыт" << endl;
                break;
            }

            case 8:
            {
                cout << "Задание 8" << endl;

                struct motorbyke
                {
                    int price;
                    double power;//мощность
                    char category;
                    bool isSport;
                    char model[50];
                    int size_shin[2];//размер шин: в дюймах
                    //motorbyke a;
                }fourth;

                cout << "Введите данные в поля структуры" << endl;

                cout << "Введите цену мотоцикла:";
                cin >> fourth.price;
                cout << "Введите мощность мотоцикла:";
                cin >> fourth.power;
                cout << "Введите категорию мотоцикла:";
                cin >> fourth.category;
                cout << "Является ли мотоцикл спортивным? (1 - да/0 - нет):";
                cin >> fourth.isSport;
                cout << "Введите модель мотоцикла (без пробелов):";
                cin >> fourth.model;
                cout << "Введите размер шин (в дюймах) задних колес:";
                cin >> fourth.size_shin[0];
                cout << "Введите размер шин (в дюймах) передних колес:";
                cin >> fourth.size_shin[1];
                char textFileName[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16_2.dat";
                ofstream wbf(textFileName, ios::out | ios::app | ios::binary);
                if (!wbf)
                {
                    cout << "Не удалось открыть файл" << endl;
                    break;
                }
                wbf.write((char*)&fourth, sizeof(motorbyke));
                wbf.close();
                cout << "Файл был записан и закрыт" << endl;
                break;
            }

            case 9:
            {
                cout << "Задание 9" << endl;
                struct motorbyke
                {
                    int price;
                    double power;//мощность
                    char category;
                    bool isSport;
                    char model[50];
                    int size_shin[2];//размер шин: в дюймах
                    //motorbyke a;
                };
                motorbyke f_1;
                char textFileName[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16_2.dat";
                ifstream rbf(textFileName, ios::in);
                if (!rbf)
                {
                    cout << "Не удалось открыть файл" << endl;
                    break;
                }
                rbf.read((char*)&f_1, sizeof(motorbyke));
                while (!rbf.eof())
                {
                    cout << f_1.price << ";" << f_1.power << ";" << f_1.category << ";" << f_1.isSport << ";" << f_1.model << ";" << f_1.size_shin[0] << ";" << f_1.size_shin[1] << endl;
                    rbf.read((char*)&f_1, sizeof(motorbyke));
                }
                rbf.close();
                cout << "Файл прочитан и закрыт" << endl;
                break;
            }

            case 10:
            {
                cout << "Задание 10" << endl;
                cout << "Введите предложение" << endl;
                char s[1000];
                char file[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16_3.txt";
                ofstream f(file, ios::out | ios::app);
                if (!f)
                {
                    cout << "Не удалось открыть файл" << endl;
                    break;
                }
                cin.ignore();
                for(int i = 0; i < 1; i++)
                {
                    cout << "Введите строку до 1000 символов\n";
                    cin.getline(s, 1000);
                    f << s << endl;
                }
                f.close();
                cout << "Файл был записан и закрыт" << endl;
                break;
            }

            case 11:
            {
                cout << "Задание 11" << endl;
                char s[1000];
                char file[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Lab16_zadanie1\\BlahotinLab16_3.txt";
                ifstream f(file, ios::in);
                if (!f)
                {
                    cout << "Не удалось открыть файл" << endl;
                    break;
                }
                f.getline(s, 1000, '\n');
                while (!f.eof())
                {
                    cout << s << endl;
                    f.getline(s, 1000, '\n');
                }
                if (f.eof() && strlen(s) > 0)
                {
                    cout << s << endl;
                }
                f.close();
                cout << "Файл был прочитан и закрыт" << endl;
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