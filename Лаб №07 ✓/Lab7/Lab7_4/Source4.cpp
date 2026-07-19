#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Ru");

    const int m = 29, n = 9;
    int mas[m][n];
    int count = 0;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            mas[i][j] = count;
            count += 3;
        }
    }

    cout << "Print massiv: \n";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << mas[i][j] << "\t"; 
        }
        cout << endl;
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            mas[i][j] += 1; // mas[i][j] = mas[i][j] + 1;
        }
    }


    cout << "Print new massiv: \n";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << mas[i][j] << "\t";  
        }
        cout << endl;
    }

    system("pause");
    return 0;
}