#include <iostream>
#include <Windows.h>

using namespace std;

void bubleSort(int*, int);
void print(int*, int);
void printStr(char*, int);
void swap(int&, int&);
int minimumFrom(int*, int, int);
void selectionSort(int*, int);
void insertSort(char*, int);
void quickSort(int*, int, int);
void shellSort(int*, int);

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	const int size = 10;
	int arr[size] = { 9,0,8,1,7,2,6,3,5,4 };
	print(arr, size);
	bubleSort(arr, size);
	cout << "Печать отсортированного массива методом ""пузырька"" по ВОЗРАСТАНИЮ:\n";
	print(arr, size);
	int mas[size] = { 9,8,7,6,5,4,3,2,1,0 };
	print(mas, size);
	selectionSort(mas, size);
	cout << "Печать отсортированного массива методом выбора наименьшего значения по ВОЗРАСТАНИЮ:\n";
	print(mas, size);
	char s[size] = { 'j', 'i', 'h', 'g', 'f', 'e', 'd', 'c', 'b', 'a' };
	printStr(s, size);
	insertSort(s, size);
	cout << "Печать отсортированного массива методом вставок по ВОЗРАСТАНИЮ:\n";
	printStr(s, size);
	int vector[size] = { 9,0,8,1,7,2,6,3,5,4 };
	print(vector, size);
	quickSort(vector, 0, size - 1);

	cout << "Печать отсортированного массива методом быстрой рекурсивной сортировки Хоара по ВОЗРАСТАНИЮ:\n";
	print(vector, size);
	int vect[size] = { 9,8,7,6,5,4,3,2,1,0 };
	print(vector, size);
	shellSort(vect, size);

	cout << "Печать отсортированного массива методом сортировки Шелла по ВОЗРАСТАНИЮ:\n";
	print(vector, size);
	system("pause");
	return 0;
}

void bubleSort(int* m, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (m[j] > m[j + 1])
			{
				int t = m[j];
				m[j] = m[j + 1];
				m[j + 1] = t;
			}
		}
	}
}

void print(int* m, int n)
{
	for (int i = 0; i < n; i++) 
	{
		cout << m[i] << ' ';
	}
	cout << endl;
}

void printStr(char* m, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << m[i] << ' ';
	}
	cout << endl;
}

void swap(int& first, int& second)
{
	int t = first;
	first = second;
	second = t;
}

int minimumFrom(int* m, int position, int length)
{
	int minIndex = position;
	for (int i = position + 1; i < length; i++)
	{
		if (m[i] < m[minIndex])
		{
			minIndex = i;
		}
	}
	return minIndex;
}

void selectionSort(int* m, int length)
{
	for (int i = 0; i < length - 1; i++)
	{
		swap(m[i], m[minimumFrom(m, i, length)]);
	}
}

void insertSort(char* m, int n)
{
	for (int i = 1; i < n; i++)
	{
		char t = m[i];
		for (int j = i - 1; j > -1 && t < m[j]; j--)
		{
			m[j + 1] = m[j];
			m[j] = t;
		}
	}
}

void quickSort(int* m, int left, int right)
{
	int leftArrow = left, rightArrow = right;
	int pivot = m[(left + right) / 2];

	do {
		while (m[leftArrow] < pivot) leftArrow++;
		while (m[rightArrow] > pivot) rightArrow--;

		if (leftArrow <= rightArrow) {
			swap(m[leftArrow], m[rightArrow]);
			leftArrow++;
			rightArrow--;
		}
	} while (leftArrow <= rightArrow);

	if (left < rightArrow) quickSort(m, left, rightArrow);
	if (leftArrow < right) quickSort(m, leftArrow, right);
}

void shellSort(int* m, int n)
{
	for (int i = n / 2; i > 0; i /= 2)
	{
		for (int j = 0; j < n - i; j++)
		{
			for (int k = j; k > -1; k = k - i)
			{
				if (m[k] > m[k + i])
				{
					int t = m[k];
					m[k] = m[k + i];
					m[k + i] = t;
				}
				else
				{
					k = 0;
				}
			}
		}
	}
}