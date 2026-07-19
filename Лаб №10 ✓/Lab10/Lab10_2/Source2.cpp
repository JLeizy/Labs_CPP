#include <iostream>
#include <ctime>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");
    srand(time(NULL));

    cout << "Задание 2.1:" << endl;

	const int N = 100;
	int* mass = new int[N]/////////////////////////////////////////////////////////////
    {  16,  78,  99,   6, -29,  19, -52,  65, -88,  51,
      -79, -22,  32, -25, -62, -69,  -2, -59, -75,  89,
      -87,  95, -22,  85, -49, -75,  76,  73, -59, -52,
       30,  49, -28, -48,   0,  57,  -6, -85,   0, -18,
      -97, -21, -95,  64,  22,  -2,  69, -84,  -1, -71,
      -25,  47,  72,  43,  15, -44,  44,  61,   4,  74,
       88, -61,   0, -64, -83,  97,   0,  90,  15,   8,
      -54,  19,  73,  35, -67, -87,  85, -99, -70,  10,
       98,  58, -10, -29,  95,  62,  77,  89,  36, -32,
       78,  60, -79, -18,  30, -13, -34, -92,   1, -38 };
    
    int* pmass = mass;
    int count = 0;
    long int sum = 0;
    int* pcount = &count;
    long int* psum = &sum;

    for (int i = 0; i < N; i++)
    {
        *psum += *(mass + i);
        (*pcount)++;
    }

    double sred = (double)*psum / (double)*pcount;
    double* psred = &sred;
    cout << "Среднее значение: " << *psred << endl;


    cout << "Задание 2.2" << endl;

    const int m = 50;
    const int n = 2;
    const int* pm = &m;
    const int* pn = &n;

    int mass_2[m][n];
    for (int i = 0; i < *pm; i++)
    {
        for (int j = 0; j < *pn; j++)
        {
            *(*(mass_2 + i) + j) = pmass[i * (*pn) + j];///////////////////////////////
        }
    }

    *psred = 0;
    for (int i = 0; i < *pm; i++)
    {
        int m_sum = 0;
        int* pm_sum = &m_sum;

        for (int j = 0; j < *pn; j++)
        {
            *pm_sum += mass_2[i][j];////////
        }
        *psred = (double)*pm_sum / *pn;
        cout << "Среднее значение:" << *psred << "; для строки:" << i << endl;
    }

    cout << "Задание 2.3" << endl;

    char mass3[10][10][10];

    int a = 'A';
    int b = 'Z';
    int* pa = &a;
    int* pb = &b;
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            for (int k = 0; k < 10; k++)
            {
                mass3[i][j][k] = *pa + rand() % ((*pb) - (*pa) + 1);
            }
        }
    }

    int count_Z = 0;
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            for (int k = 0; k < 10; k++)
            {
                if (mass3[i][j][k] == 'Z')
                {
                    count_Z++;
                }
            }
        }
    }

    char** mass3_1 = new char* [count_Z];
    int index = 0;

    if (mass3_1 == NULL)
    {
        system("pause");
        return 0;
    }

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            for (int k = 0; k < 10; k++)
            {
                if (   *(*(*(mass3 + i) + j) + k) == 'Z') //(mass3[i][j][k]
                {
                    mass3_1[index] = &mass3[i][j][k];
                    index++;
                }
            }
        }
    }

    cout << "Исхождный массив:" << endl;
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            for (int k = 0; k < 10; k++)
            {
                cout << *(*(*(mass3+i) + j) + k);
            }
            cout << endl;
        }
        cout << endl;
    }

    cout << "Измененный массив:" << endl;
    for (int i = 0; i < count_Z; i++)
    {
        cout << (mass3_1 + i);

        if (i < count_Z - 1)
        {
            cout << ", ";
        }

        if ((i + 1) % 3 == 0)
        {
            cout << endl;
        }
    }
    cout << endl;
    
    cout << "Задание 2.4" << endl;

    char string[101];
    char* pstring = string;
    cout << "Введите строку:" << endl;
    cin.getline(string, 101);
    bool word = false;

    while (*pstring != '\0') 
    {
        if (*pstring != ' ' && !word) 
        {
            cout << "Адрес слова: " << (void*)pstring << endl;
            word = true; 
        }
        else if (*pstring == ' ') 
        {
            word = false;
        }
        pstring++; 
    }


    /*  Ответы на контрольные вопросы
    * №1 Ошибок компиляции нету. На экран будет выведено адресс массива
    * №2 Присвоить пятому символу третьей строки значение 'R' можно способом e:*(pl + 5*20 + 3) = 'R';  
    * №3 Ошибки:
    *   a) &x имеет тип int(*)[][2], а не int*. 
        Должно быть int *px = &x[0][0];

        b) переменная pc не объявлена.
        Должно быть: int *pc;

        c) Ошибка: *x - попытка разыменования не-указателя.
        Должно быть: int *px = &x;

        d) Нет ошибки компиляции, но семантическая ошибка: разность указателей на разные объекты не имеет смысла.
        Лучше избегать таких операций.
        
        e) Ошибка: *px++ возвращает int, а не int*.
        Должно быть: int *py = px++;

        f) Ошибка: приоритет операторов - сначала выполняется <<, затем >=.
        Должно быть: cout << (*px>=*py?"раньше":"позже");
    * */

    delete[] mass3_1;
    mass3_1 = NULL;
	system("pause");
	return 0;
}