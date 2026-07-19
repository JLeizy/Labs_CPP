#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Ru");

    const int n = 5;
    double A[n];

    cout << "Введите элементы массива \n";

    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    cout << "Печать  элементов массива \n";

    for (int i = 0; i < n; i++)
    {
        cout << "A[" << i << "] = " << A[i] << endl;
    }
    cout << endl;

    for (int i = 0; i < n; i++)
    {
        if (i % 3 == 0 && i != 0)
        {
            cout << "Индексы кратные 3: " << "A[" << i << "] = " << A[i] << endl;
        }
    }
    cout << endl;
	system("pause");
	return 0;
}