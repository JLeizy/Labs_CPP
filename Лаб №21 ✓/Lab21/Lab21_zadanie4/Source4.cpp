#include <iostream>
#include <ctime>

using namespace std;

class Vector
{
private:
	int size;
	int* data;
public:
	int Get_size() const
	{
		return size;
	}
	int* Get_data() const
	{
		return data;
	}
	int Set_size(int size)
	{
		if (size > 0)
		{
			this->size = size;
			return size;
		}
	}

	int* Set_data(int* ptr) 
	{
		data = ptr;
		return data;
	}

	Vector(int s, int* d)
	{
		Set_size(s);
		Set_data(d);
	}

	void Show()
	{
		cout << "Размер: " << Get_size() << ", ссылка на область памяти, где хранятся элементы:" << Get_data() << endl;
	}

	Vector(int n)
	{
		if (n == 0)
		{
			cout << "Некорректность" << endl;
		}
		else
		{
			Set_size(n);
			int* newData = new int[n];
			for (int i = 0; i < n; i++)
			{
				newData[i] = rand() % 101;
			}
			Set_data(newData);
		}
	}

	Vector(const Vector& other)
	{
		if (this == &other) // Проверка на самокопирование
		{
			return;
		}

		int otherSize = other.Get_size();
		Set_size(otherSize);

		if (otherSize == 0)
		{
			cout << "Некорректность (размер 0)" << endl;
			Set_data(nullptr);
		}
		else
		{
			// Выделяем новую память под копию
			int* newData = new int[otherSize];
			int* otherData = other.Get_data();

			for (int i = 0; i < otherSize; i++)
			{
				newData[i] = otherData[i];
			}

			Set_data(newData);
		}
	}

	~Vector()
	{
		delete[] data;
	}

	void Ins(int in, int val)
	{
		int sz = Get_size();
		if (in < 0 || in > sz)
		{
			cout << "Некорректный индекс вставки" << endl;
			return;  
		}

		int* oldData = Get_data();
		int* newData = new int[sz + 1];
		for (int i = 0; i < in; i++)
		{
			newData[i] = oldData[i];
		}

		//Новый элемент
		newData[in] = val;

		for (int i = in; i < sz; i++)
		{
			newData[i + 1] = oldData[i];
		}
		delete[] oldData;           
		Set_data(newData);       
		Set_size(sz + 1);           
	}

};

int main()
{
	setlocale(LC_ALL, "Ru");
	srand(time(NULL));

	Vector v(5);     
	v.Show();

	v.Ins(2, 999);   
	v.Show();

	v.Ins(0, 111);  
	v.Show();

	v.Ins(v.Get_size(), 777); 
	v.Show();

	system("pause");
	return 0;
}