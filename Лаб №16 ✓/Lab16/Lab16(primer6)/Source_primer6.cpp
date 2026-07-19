#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    struct person
    {
        bool sex; // 0-male, 1-female
        char name[20];
        char fam; // 1 letter
        double weight;
        int age;
    };

    char s[] = "persons.bin";
    fstream f(s, ios::app | ios::binary);

    if (!f)
    {
        cout << "Error\n";
        system("pause");
        return 0;
    }

    int n;
    cout << "Enter number of persons to write into binary file: ";
    cin >> n;

    person* ms = new person[n];

    for (int i = 0; i < n; i++) {
        cout << "name[" << i << "]: ";
        cin >> ms[i].name;
        cout << "1 letter of familia[" << i << "]: ";
        cin >> ms[i].fam;
        cout << "age[" << i << "]: ";
        cin >> ms[i].age;
        cout << "weight[" << i << "]: ";
        cin >> ms[i].weight;
        cout << "sex (0-male, 1-female): ";
        cin >> ms[i].sex;
        f.write((char*)&ms[i], sizeof(ms[i]));
    }

    f.close();
    delete[] ms;

    cout << "Binary file was written.\n";

    person p;
    f.open(s, ios::in | ios::binary);

    if (!f)
    {
        cout << "Error\n";
        system("pause");
        return 0;
    }

    f.read((char*)&p, sizeof(p));

    while (!f.eof())
    {
        cout << p.fam << " | " << p.name << " | " << p.weight << " | " << p.age << " | " << p.sex << endl;
        f.read((char*)&p, sizeof(p));
    }

    f.close();
    cout << "Binary file was read.\n";

    system("pause");
    return 0;
}