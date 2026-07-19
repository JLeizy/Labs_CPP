#include <iostream>
#include <regex>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Ru");

	char st[80];
	cout << "¬ведите email: ";
	cin.getline(st, 256);
	regex reg("\\w+\@+\\w+.+\\w");

	if (regex_match(st, reg))
	{
		cout << "Email is correct \n";
	}
	else
	{
		cout << "Fail email\nTry again \n";
	}
	main();
	system("pause");
	return 0;
}