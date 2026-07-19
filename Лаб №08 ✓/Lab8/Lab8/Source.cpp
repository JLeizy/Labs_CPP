#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Ru");

    int n;
    do
    {
        cout << "Введите размер массива";
        cin >> n;
    } while (n <= 0);

    int* m = new int[n];
    if (m == NULL)
    {
        cout << "Не удалось выделить память под массив. \n";
        system("pause");
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        cout << "m[" << i << "]: ";
        cin >> m[i];
    }
    cout << "Печатать массив на консоль \"в столбик\":\n";

    for (int i = 0; i < n; i++)
    {
        cout << "m[" << i << "]: " << m[i] << endl;

    }

    cout << "Печать массива на консоль завершена.\n";
    int max = m[0], iMax = 0;

    for (int i = 1; i < n; i++)
    {
        if (m[i] > max)
        {
            max = m[i];
            iMax = i;
        }
    }
    cout << "Наибольшее значение элемента массива: " << max << "у элемента с индексом № " << iMax << endl;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (m[j] > m[j + 1])
            {
                int t = m[j];
                m[j] = m[j + 1];
                m[j + 1] = t;
            }
        }
    }
    cout << "Печать отсортированного по возрастанию массива: \n";

    for (int i = 0; i < n; i++)
    {
        cout << "m[" << i << "]: " << m[i] << endl;
    }
    cout << "Печать отсортированного по возрастанию массива завершена. \n";
    delete[] m;
    m = NULL;

    system("pause");
    return 0;
}   