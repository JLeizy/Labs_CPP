#include <iostream>

using namespace std;

int main()
{
	struct programma
	{
		char name[15];
		double mas[3];
		bool vklucheno;
	};
	programma a = {"Notepad v.2.0", (1.9, 3.67, 9.01), true};
	cout << a.name << " | " << a.mas[0] << " | " << a.mas[1] << " | " << a.mas[2] << " | " << a.vklucheno << endl;

	programma c;
	strcpy_s(c.name, "%S Word 365");
	c.mas[0] = 5.98;
	c.mas[1] = 3.98;
	c.mas[2] = 8.98;
	c.vklucheno = false;
	cout << c.name << " | " << c.mas[0] << " | " << c.mas[1] << " | " << c.mas[2] << " | " << c.vklucheno << endl;

	programma b;
	cin >> b.name;
	cin >> b.mas[0];
	cin >> b.mas[1];
	cin >> b.mas[2];
	cin >> b.vklucheno;
	cout << b.name << " | " << b.mas[0] << " | " << b.mas[1] << " | " << b.mas[2] << " | " << b.vklucheno << endl;

	programma *w = &a; // Через указатели работаем со стркуктурой
	strcpy_s((*w).name, "%S Access");
	(*w).mas[0] = 2.5;
	(*w).mas[1] = 3.5;
	(*w).mas[2] = 4.5;
	(*w).vklucheno = true;
	cout << (*w).name << " | " << (*w).mas[0] << " | " << (*w).mas[1] << " | " << (*w).mas[2] << " | " << (*w).vklucheno << endl;
	system("pause");
	return 0;
}