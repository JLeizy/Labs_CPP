#include <iostream>
#include <regex>

using namespace std;

bool proverka(const char*);

int main()
{
	setlocale(LC_ALL, "Ru");

	char s[50]{"aAXa aeffa aGha aza ax23a a3sSa"};
	cout << boolalpha << proverka(s) << endl;
	system("pause");
	return 0;
}	

bool proverka(const char* s1)
{
	regex r("a[0-9a-z]*a");
	return regex_search(s1, r);
}
