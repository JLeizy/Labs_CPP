#include <iostream> 
#include <cmath>

double cosh(double, double);

using namespace std;

int main()
{
    double Xn, Xk, dX, eps;
    cout << "Enter Xn:"; 
    cin >> Xn;
    cout << "Enter Xk:";
    cin >> Xk;
    cout << "Enter dX:";
    cin >> dX;
    cout << "Enter eps:";
    cin >> eps;

    cout << "\t X \t | \t Y \t | \n -----------------------+------------------\n";
    
    for (double x = Xn; x <= Xk; x += dX)
    {
        cout << "\t" << x << "\t|\t" << cosh(x,eps) << endl;
    }
    cout << "--------------------+-----------------\n";
    system("pause");
    return 0;
}

double cosh(double x, double eps)
{
    const int MaxIter = 500;
    double ch = 1, y = ch;

    for (int i = 0; fabs(ch) > eps; i++)
    {
        ch *= pow(x, 2) / ((2 * i + 1) * (2 * i + 2));
        y += ch;

        if (i > MaxIter)
        {
            cout << "Ряд расходится\n";
            return 0;
        }
    }
    return y;
}
