#include <iostream>
#include <Windows.h>
using namespace std;

class Dot
{
protected:
    int x, y;
public:
    virtual void Show()
    {
        cout << "Dot with koordinates X: " << x << ", Y: " << y << endl;
    }
    Dot(int x0, int y0) : x(x0), y(y0)
    {
    }
    Dot()
    {
    }
    virtual ~Dot()
    {
        cout << "—работал виртуальный деструктор объекта класса Dot.\n";
    }
};

class Line : public Dot
{
protected:
    int x1, y1;
public:
    void Show() override
    {
        cout << "Line between 1";
        Dot::Show();
        cout << " and 2nd with coordinates X1: " << x1 << ", Y1: " << y1 << endl;
    }
    Line(int x0, int y0, int x1, int y1) : Dot(x0, y0), x1(x1), y1(y1)
    {
    }
    ~Line()
    {
        cout << "—работал деструктор объекта класса Line.\n";
    }
};

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    Dot a(0, 1);
    Dot b;
    Dot d(2, 3);

 

    Line e(0, 0, 7, 2);
    Line g(1, 4, 10, 11);
    Dot h;

    Dot* c = &a;

    a.Show();
    b.Show();
    c->Show(); 
    d.Show();

    int n, choice, xA, xB, yA, yB;
    cout << "—колько экземпл€ров объектов Dot и (или) Line поместить в массив? ";
    cin >> n;

    Dot** mas = new Dot * [n];

    for (int i = 0; i < n; i++)
    {
        cout << "„то создать (0 - Dot, 1 - Line): ";
        cin >> choice; 
        cout << "X1: ";
        cin >> xA;
        cout << "Y1: ";
        cin >> yA;

        if (choice == 0)
        {
            mas[i] = new Dot(xA, yA);
            if (mas[i] == nullptr)
            {
                cout << "Ёкземпл€р класса Dot создать не удалось.\n";
                system("pause");
                return 0;
            }
        }
        else
        {
            cout << "X2: ";
            cin >> xB;
            cout << "Y2: ";
            cin >> yB;
            mas[i] = new Line(xA, yA, xB, yB);
            if (mas[i] == nullptr)
            {
                cout << "Ёкземпл€р класса Line создать не удалось.\n";
                system("pause");
                return 0;
            }
        }
    }

    cout << "\n¬ывод массива:\n";
    for (int i = 0; i < n; i++)
    {
        mas[i]->Show();
    }

    for (int i = 0; i < n; i++)
    {
        delete mas[i];
    }
    delete[] mas;

    cout << "\nƒемонстраци€ полиморфизма через указатель:\n";
    Dot* ptr;

    Line l1(1, 12, 13, 14);
    ptr = &l1;
    ptr->Show();

    Dot d1(5, 10);
    ptr = &d1;
    ptr->Show();

    Line g1(7, 18, 19, 20);
    ptr = &g1;
    ptr->Show();

    return 0;
}