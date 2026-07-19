#include <iostream>
#include <Windows.h>
#include <fstream>
using namespace std;

struct Human
{
    int age;
    double height;
    char fam[20];
    char name[15];
    bool xox;
};

Human h;
bool f = false;

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    char binFileName[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Labs_AVWinFileWithStructs.txt";
    char textFileName[] = "C:\\Лабы ОАиП\\Лаб №16\\Lab16\\Labs_AVNextFileWithStructs.txt";
    int p = -3;

    while (p != 0)
    {
        cout << "Меню:\n0-Завершить программу\n1-Внести данные о следующем человеке в оперативную память\n2-Записать (дописать в конец бинарного файла) данные о текущем человеке из оперативной память\n3-Читать и поочередно распечатывать на консоль данные из бинарного файла о всех записанных в нем людях\n4-Записать (дописать в конец текстового файла) данные о текущем человеке\n5-Читать и поочередно распечатывать на консоль данные из текстового файла о всех записанных в нем людях\nВведите номер нужного вам пункта меню: ";
        cin >> p;

        switch (p)
        {
        case 0:
            cout << "Завершение работы программы.\n";
            break;

        case 1:
            cout << "Введите возраст человека (полных лет): ";
            cin >> h.age;
            cout << "Введите рост человека (в метрах): ";
            cin >> h.height;
            cout << "Введите фамилию человека (фамилию с пробелами): ";
            cin.ignore();
            cin.getline(h.fam, 20);
            cout << "Введите имя человека: ";
            cin >> h.name;
            cout << "Введите пол человека (0-женский, 1-мужской): ";
            cin >> h.xox;
            cout << "При ваших данных:\n" << h.fam << "\n" << h.name << "\n" << h.age << "\n" << h.height << "\n";
            if (h.xox == 0)
            {
                cout << "женский\n";
            }
            else
            {
                cout << "мужской\n";
            }
            f = true;
            break;

        case 2:
            if (f == false)
            {
                cout << "Нет данных для записи\n";
                break;
            }
            {
                ofstream wbf(binFileName, ios::out | ios::app | ios::binary);
                if (!wbf)
                {
                    cout << "Error\n";
                    break;
                }
                wbf.write((char*)&h, sizeof(h));
                wbf.close();
                cout << "Файл " << binFileName << " записан (дозаписан) и закрыт\n";
            }
            break;

        case 3:
        {
            Human h0;
            ifstream rbf(binFileName, ios::in | ios::binary);
            if (!rbf)
            {
                cout << "Error\n";
                break;
            }
            rbf.read((char*)&h0, sizeof(Human));
            while (!rbf.eof())
            {
                cout << h0.fam << "\n" << h0.name << "\n" << h0.age << "\n" << h0.height << "\n";
                if (h0.xox == 0)
                {
                    cout << "женский\n";
                }
                else
                {
                    cout << "мужской\n";
                }
                rbf.read((char*)&h0, sizeof(Human));
            }
            rbf.close();
            cout << "Файл " << binFileName << " прочитан и закрыт\n";
        }
        break;

        case 4:
            if (f == false)
            {
                cout << "Нет данных для записи\n";
                break;
            }
            {
                ofstream wtf(textFileName, ios::out | ios::app);
                if (!wtf)
                {
                    cout << "Error\n";
                    break;
                }
                wtf << h.fam << " " << h.name << " " << h.age << " " << h.height << " " << h.xox << endl;
                wtf.close();
                cout << "Данные записаны в текстовый файл " << textFileName << " . Файл закрыт\n";
            }
            break;

        case 5:
        {
            ifstream rtf(textFileName, ios::in);
            if (!rtf)
            {
                cout << "Не удалось открыть файл " << textFileName << " для чтения\n";
                break;
            }
            Human h00;
            rtf >> h00.fam >> h00.name >> h00.age >> h00.height >> h00.xox;
            while (!rtf.eof())
            {
                cout << h00.fam << " " << h00.name << " " << h00.age << " " << h00.height << " " << h00.xox << endl;
                rtf >> h00.fam >> h00.name >> h00.age >> h00.height >> h00.xox;
            }
            rtf.close();
            cout << "Данные прочитаны из текстового файла " << textFileName << " . Файл закрыт\n";
        }
        break;

        default:
            cout << "Вы ввели неверный номер пункта меню. Перечитайте меню\n";
            break;
        }
    }

    system("pause");
    return 0;
}