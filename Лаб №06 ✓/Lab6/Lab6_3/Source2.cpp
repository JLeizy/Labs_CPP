#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Ru");

    const int n = 5;
    int A[n];

    cout << "¬ведите элементы массива \n";

    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    cout << "ѕечать  элементов массива \n";

    for (int i = 0; i < n; i++)
    {
        cout << "A[" << i << "] = " << A[i]<<  '\t';
    }
    cout << endl;

    for (int i = 0; i < n; i++)
    {
        if (A[i] % 3 == 0)
        {
            cout << "Ёлементы кратные 3: " << "A[" << i << "] = " << A[i] << '\t';
        }
    }
    cout << endl;
    system("pause");
    return 0;
}