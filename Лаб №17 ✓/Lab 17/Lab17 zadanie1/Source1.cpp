#include <iostream>
#include <set>
#include <iterator>

using namespace std;

void showSet(set<int>&);


int main()
{
	setlocale(LC_ALL, "Ru");
	set <int> A;
	set <int> B;
	int n1, n2;
	int x;
	cout << "¬ведите количество элементов множества A:";
	cin >> n1;
	cout << "¬ведите элементы множества A:";
	for (int i = 0; i < n1; i++)
	{
		cin >> x;
		A.insert(x);
	}

	cout << "¬ведите количество элементов множества B:";
	cin >> n2;
	cout << "¬ведите элементы множества B:";
	for (int i = 0; i < n2; i++)
	{
		cin >> x;
		B.insert(x);
	}
	showSet(A);
	showSet(B);

	set <int> s;

	for (set<int>::iterator i1 = B.begin(); i1 != B.end(); i1++)
	{
		if (A.find(*i1) == A.end())
		{
			s.insert(*i1);
		}
	}
	cout << "Ёлементы которые вход€т в множество B, но которых нету во множестве A:";
	showSet(s);
	A.clear();
	B.clear();
	s.clear();
	system("pause");
	return 0;
}

void showSet(set<int>& m)
{
	cout << "ѕечать содержимого множества " << ":\n";

	for (set<int>::iterator i = m.begin(); i != m.end(); i++)
	{
		cout << *i << '\t';
	}
	cout << endl;
}
