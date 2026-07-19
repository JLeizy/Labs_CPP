#include <iostream>
#include <set>
#include <iterator> // для ostream_iterator

using namespace std;
void showSet(set<int>&);

int main()
{
    setlocale(LC_ALL, "Ru");

    set<int> s;
    cout << "Адресс множества s: " << &s << endl;
    if (s.empty() == true)
    {
        cout << "Пустое множество \n";
    }
    else
    {
        cout << "Не пустое множество \n";
    }
    cout << "Размер множества(сколько элементов в нем) " << s.size() << " штук.\nМаксимальный размер множества (его максимальная емкость): " << s.max_size() << " штук.\n";
    int n, x;
    cout << "Сколько хотите сохранить значений в множестве: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        s.insert(x);
    }
    cout << "Печать содержимого множества s: \n";

    for (set<int>::iterator i = s.begin(); i != s.end(); i++)
    {
        cout << *i << ' ' << &i << endl; // адрес самого итератора
    }
    cout << "Какое значение искать: ";
    cin >> x;
    cout << "В этом множестве хранится " << s.count(x) << " штук значения " << x << endl;

    set<int>::iterator i1;
    if ((i1 = s.find(x)) == s.end())
    {
        cout << "Значений нету\n";
    }
    else
    {
        cout << "Значение " << *i1 << " есть в этом множестве \n";
        cout << "Вы искали: " << *s.find(x) << endl;
    }
    cout << "Найти в множестве значение, большее или равное: ";
    cin >> n;
    if (s.lower_bound(n) != s.end())
    {
        cout << "Найдено: " << *s.lower_bound(n) << endl;
    }
    else
    {
        cout << "Нет такого \n";
    }
    cout << "Найти в множестве значение, большее: ";
    cin >> x;

    if (s.upper_bound(x) != s.end())
    {
        cout << "Найдено: " << *s.upper_bound(x) << endl;
    }
    else
    {
        cout << "Такого нету\n";
    }

    if (s.lower_bound(n) != s.end() && s.upper_bound(x) != s.end())
    {
        cout << "\nВсе значения от меньшего чем " << n << " до равного " << x << ":\n";
        copy(s.lower_bound(n), s.upper_bound(x), ostream_iterator<int>(cout, "\n"));
    }
    cout << "Печать содержимого множества s: \n";

    for (set<int>::iterator i = s.begin(); i != s.end(); i++)
    {
        cout << *i << ' ' << &i << endl;
    }

    set<int> s2; // одно объявление

    // создадим локальный итератор i, который пройдет по множеству s от первого элемента до последнего
    for (set<int>::iterator i = s.begin(); i != s.end(); ++i)
    {
        // каждое прочитанное значение *i увеличим в 10 раз и поместим результат в множество s2
        s2.insert(*i * 10);
    }
    // обмен содержимого после цикла, чтобы итераторы оставались валидными
    s.swap(s2);

    cout << "Печать содержимого множества s:\n";
    for (set<int>::iterator i = s.begin(); i != s.end(); ++i)
    {
        cout << *i << ' ' << &(*i) << endl; // адрес самого элемента
    }

    cout << "Печать содержимого множества s2:\n";
    for (set<int>::iterator i = s2.begin(); i != s2.end(); ++i)
    {
        cout << *i << ' ' << &(*i) << endl;
    }

    cout << "Адрес множества s: " << &s << " Адрес множества s2: " << &s2 << endl;

    showSet(s);
    showSet(s2);

    s.clear();
    s = s2;

    cout << "Адрес множества s: " << &s << " Адрес множества s2: " << &s2 << endl;

    cout << "Печать содержимого множества s:\n";
    for (set<int>::iterator i = s.begin(); i != s.end(); ++i)
    {
        cout << *i << ' ' << &(*i) << endl;
    }

    cout << "Какое значение удалить из множества: ";
    cin >> x;
    s.erase(x);

    cout << "Сколько в этом множестве всего хранится значений: " << s.size() << " штук.\n";

    copy(s.begin(), s.end(), ostream_iterator<int>(cout, "\n"));

    cout << "Печать содержимого множества s:\n";
    for (set<int>::iterator i = s.begin(); i != s.end(); ++i)
    {
        cout << *i << ' ' << &(*i) << endl;
    }

    cout << "Пройдем по множеству с конца:\n";
    for (set<int>::reverse_iterator i = s.rbegin(); i != s.rend(); ++i) // исправлено
    {
        cout << *i << ' ' << &(*i) << endl; // адрес элемента, а не итератора
    }

    s.clear();

    cout << "Множество очищено" << endl;
    cout << "Печать содержимого множества s \n";
    for (set<int>::iterator i = s.begin(); i != s.end(); ++i) // исправлено s.begin()
    {
        cout << *i << ' ' << &i << endl;
    }
    
    cout << "Количество элементов:" << s.size() << endl;
    
    multiset <double> s3;
    cout << "Сколько всего может вмещать: " << s3.max_size() << " ,но сейчас в нем:" << s3.size() << endl;
    s3.clear();

    system("pause");
    return 0;
}

void showSet(set<int>& m)
{
    cout << "Печать содержимого множества, находящегося по адресу: " << &m << ":\n";

    for (set<int>::iterator i = m.begin(); i != m.end(); i++)
    {
        cout << *i << '\t';
    }
    cout << endl;
}