#include "Header_zadanie3.h";
#include <iostream>
#include <Windows.h>
#include <string.h>
#include <cctype>
#include <ctype.h>
#include <stdio.h>
#include <ctime>

using namespace std;

//1
void printMas(int* mas, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << mas[i] << '\t';
	}
	cout << endl;
}

void printMas(double* mas, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << mas[i] << '\t';
	}
	cout << endl;
}

void printMas(char* mas, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << mas[i] << '\t';
	}
	cout << endl;
}

void bubbleSort1M(int* m, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (m[j] < m[j + 1])
			{
				int t = m[j];
				m[j] = m[j + 1];
				m[j + 1] = t;
			}
		}
	}
}

void bubbleSort1M(double* m, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (m[j] < m[j + 1])
			{
				double t = m[j];
				m[j] = m[j + 1];
				m[j + 1] = t;
			}
		}
	}
}

void bubbleSort1M(char* m, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (m[j] < m[j + 1])  // Z -> A
			{
				char t = m[j];
				m[j] = m[j + 1];
				m[j + 1] = t;
			}
		}
	}
}


//2.1
void create_matrix_size(int& row, int& col)
{
	do
	{
		cout << "Введите количество строк:";
		cin >> row;
	} while (row < 1);
	do
	{
		cout << "Введите количество столбцов:";
		cin >> col;
	} while (col < 1);
}

double** create_double_matrix(int row, int col)
{
	double** mass_d = new double* [row];
	if (mass_d == NULL)
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < row; i++)
	{
		mass_d[i] = new double[col];
		if (mass_d[i] == NULL)
		{
			cout << "Не удалось создать строку N" << i << endl;

			for (int j = 0; j < i; j++)
			{
				delete[] mass_d[j];
				mass_d[j] = NULL;
			}
			delete[] mass_d;
			mass_d = NULL;
			system("pause");
			return 0;
		}
	}
	return mass_d;
}

void zapolnenie_d_matrix(double** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			matrix[i][j] = (rand() % 1000000) / 1000.0;
		}
	}
}

void print_d_matrix(double** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cout << matrix[i][j] << '\t';
		}
		cout << endl;
	}
}

void bubbleSortDoubleMatrix(double** matrix, int row, int col)
{
	for (int h = 0; h < row * col; h++)
	{
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if (j < col - 1 && matrix[i][j] > matrix[i][j + 1])
				{
					double t = matrix[i][j];
					matrix[i][j] = matrix[i][j + 1];
					matrix[i][j + 1] = t;
				}
				else if (i < row - 1 && matrix[i][j] > matrix[i + 1][0])
				{
					double t = matrix[i][j];
					matrix[i][j] = matrix[i + 1][0];
					matrix[i + 1][0] = t;
				}
			}
		}
	}
}

double** del_d_matrix(double** matrix, int row)
{
	for (int i = 0; i < row; i++)
	{
		delete[] matrix[i];
		matrix[i] = NULL;
	}
	delete[] matrix;
	matrix = NULL;
	return matrix;
}

//2.2
float** create_float_matrix(int row, int col)
{
	float** mass_f = new float* [row];
	if (mass_f == NULL)
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < row; i++)
	{
		mass_f[i] = new float[col];
		if (mass_f[i] == NULL)
		{
			cout << "Не удалось создать строку N" << i << endl;

			for (int j = 0; j < i; j++)
			{
				delete[] mass_f[j];
				mass_f[j] = NULL;
			}
			delete[] mass_f;
			mass_f = NULL;
			system("pause");
			return 0;
		}
	}
	return mass_f;
}

void zapolnenie_f_matrix(float** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			matrix[i][j] = (rand() % 10000) / 100.0;
		}
	}
}

void print_f_matrix(float** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cout << matrix[i][j] << '\t';
		}
		cout << endl;
	}
}

void bubbleSortFloatMatrix(float** matrix, int row, int col)
{
	for (int h = 0; h < row * col; h++)
	{
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if (j < col - 1 && matrix[i][j] > matrix[i][j + 1])
				{
					float t = matrix[i][j];
					matrix[i][j] = matrix[i][j + 1];
					matrix[i][j + 1] = t;
				}
				else if (i < row - 1 && matrix[i][j] > matrix[i + 1][0])
				{
					float t = matrix[i][j];
					matrix[i][j] = matrix[i + 1][0];
					matrix[i + 1][0] = t;
				}
			}
		}
	}
}

float** del_f_matrix(float** matrix, int row)
{
	for (int i = 0; i < row; i++)
	{
		delete[] matrix[i];
		matrix[i] = NULL;
	}
	delete[] matrix;
	matrix = NULL;
	return matrix;
}

//2.3
bool** create_bool_matrix(int row, int col)
{
	bool** mass_b = new bool* [row];
	if (mass_b == NULL)
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < row; i++)
	{
		mass_b[i] = new bool[col];
		if (mass_b[i] == NULL)
		{
			cout << "Не удалось создать строку N" << i << endl;

			for (int j = 0; j < i; j++)
			{
				delete[] mass_b[j];
				mass_b[j] = NULL;
			}
			delete[] mass_b;
			mass_b = NULL;
			system("pause");
			return 0;
		}
	}
	return mass_b;
}

void zapolnenie_b_matrix(bool** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			matrix[i][j] = rand() % 2;
		}
	}
}

void print_b_matrix(bool** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cout << boolalpha << matrix[i][j] << '\t';
		}
		cout << endl;
	}
}

void bubbleSortBoolMatrix(bool** matrix, int row, int col)
{
	for (int h = 0; h < row * col; h++)
	{
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if (j < col - 1 && matrix[i][j] > matrix[i][j + 1])
				{
					bool t = matrix[i][j];
					matrix[i][j] = matrix[i][j + 1];
					matrix[i][j + 1] = t;
				}
				else if (i < row - 1 && matrix[i][j] > matrix[i + 1][0])
				{
					bool t = matrix[i][j];
					matrix[i][j] = matrix[i + 1][0];
					matrix[i + 1][0] = t;
				}
			}
		}
	}
}

bool** del_b_matrix(bool** matrix, int row)
{
	for (int i = 0; i < row; i++)
	{
		delete[] matrix[i];
		matrix[i] = NULL;
	}
	delete[] matrix;
	matrix = NULL;
	return matrix;
}

//2.4
long int** create_long_int_matrix(int row, int col)
{
	long int** mass_long_int = new long int* [row];
	if (mass_long_int == NULL)
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < row; i++)
	{
		mass_long_int[i] = new long int[col];
		if (mass_long_int[i] == NULL)
		{
			cout << "Не удалось создать строку N" << i << endl;

			for (int j = 0; j < i; j++)
			{
				delete[] mass_long_int[j];
				mass_long_int[j] = NULL;
			}
			delete[] mass_long_int;
			mass_long_int = NULL;
			system("pause");
			return 0;
		}
	}
	return mass_long_int;
}

void zapolnenie_long_int_matrix(long int** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			matrix[i][j] = 1 + rand()% 1000000;
		}
	}
}

void print_long_int_matrix(long int** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cout << matrix[i][j] << '\t';
		}
		cout << endl;
	}
}

void bubbleSortLongIntMatrix(long int** matrix, int row, int col)
{
	for (int h = 0; h < row * col; h++)
	{
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if (j < col - 1 && matrix[i][j] > matrix[i][j + 1])
				{
					long int t = matrix[i][j];
					matrix[i][j] = matrix[i][j + 1];
					matrix[i][j + 1] = t;
				}
				else if (i < row - 1 && matrix[i][j] > matrix[i + 1][0])
				{
					long int t = matrix[i][j];
					matrix[i][j] = matrix[i + 1][0];
					matrix[i + 1][0] = t;
				}
			}
		}
	}
}

long int** del_long_int_matrix(long int** matrix, int row)
{
	for (int i = 0; i < row; i++)
	{
		delete[] matrix[i];
		matrix[i] = NULL;
	}
	delete[] matrix;
	matrix = NULL;
	return matrix;
}

//2.5
short int** create_short_int_matrix(int row, int col)
{
	short int** mass_short_int = new short int* [row];
	if (mass_short_int == NULL)
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < row; i++)
	{
		mass_short_int[i] = new short int[col];
		if (mass_short_int[i] == NULL)
		{
			cout << "Не удалось создать строку N" << i << endl;

			for (int j = 0; j < i; j++)
			{
				delete[] mass_short_int[j];
				mass_short_int[j] = NULL;
			}
			delete[] mass_short_int;
			mass_short_int = NULL;
			system("pause");
			return 0;
		}
	}
	return mass_short_int;
}

void zapolnenie_short_int_matrix(short int** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			matrix[i][j] = 1 + rand() % 100;
		}
	}
}

void print_short_int_matrix(short int** matrix, int row, int col)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cout << matrix[i][j] << '\t';
		}
		cout << endl;
	}
}

void bubbleSortShortIntMatrix(short int** matrix, int row, int col)
{
	for (int h = 0; h < row * col; h++)
	{
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
			{
				if (j < col - 1 && matrix[i][j] > matrix[i][j + 1])
				{
					short int t = matrix[i][j];
					matrix[i][j] = matrix[i][j + 1];
					matrix[i][j + 1] = t;
				}
				else if (i < row - 1 && matrix[i][j] > matrix[i + 1][0])
				{
					short int t = matrix[i][j];
					matrix[i][j] = matrix[i + 1][0];
					matrix[i + 1][0] = t;
				}
			}
		}
	}
}

short int** del_short_int_matrix(short int** matrix, int row)
{
	for (int i = 0; i < row; i++)
	{
		delete[] matrix[i];
		matrix[i] = NULL;
	}
	delete[] matrix;
	matrix = NULL;
	return matrix;
}

//2.6
char** create_char_matrix(int row, int col) 
{
	char** mass_char = new char* [row];
	if (mass_char == NULL) 
	{
		system("pause");
		return 0;
	}

	for (int i = 0; i < row; i++) 
	{
		mass_char[i] = new char[col];
		if (mass_char[i] == NULL) 
		{
			cout << "Не удалось создать строку N" << i << endl;

			for (int j = 0; j < i; j++) 
			{
				delete[] mass_char[j];
				mass_char[j] = NULL;
			}
			delete[] mass_char;
			mass_char = NULL;
			system("pause");
			return 0;
		}
	}
	return mass_char;
}

void zapolnenie_char_matrix(char** matrix, int row, int col) 
{

	for (int i = 0; i < row; i++) 
	{
		for (int j = 0; j < col; j++) 
		{
			matrix[i][j] = 'A' + rand() % 90;
		}
	}
}

void print_char_matrix(char** matrix, int row, int col) 
{
	for (int i = 0; i < row; i++) 
	{
		for (int j = 0; j < col; j++) 
		{
			cout << matrix[i][j] << '\t';
		}
		cout << endl;
	}
}

void bubbleSortCharMatrix(char** matrix, int row, int col) 
{
	for (int h = 0; h < row * col; h++) 
	{
		for (int i = 0; i < row; i++) 
		{
			for (int j = 0; j < col; j++) 
			{
				if (j < col - 1 && matrix[i][j] > matrix[i][j + 1]) 
				{
					char t = matrix[i][j];
					matrix[i][j] = matrix[i][j + 1];
					matrix[i][j + 1] = t;
				}
				else if (i < row - 1 && matrix[i][j] > matrix[i + 1][0]) 
				{
					char t = matrix[i][j];
					matrix[i][j] = matrix[i + 1][0];
					matrix[i + 1][0] = t;
				}
			}
		}
	}
}

char** del_char_matrix(char** matrix, int row) 
{
	for (int i = 0; i < row; i++) 
	{
		delete[] matrix[i];
		matrix[i] = NULL;
	}
	delete[] matrix;
	matrix = NULL;
	return matrix;
}

//3
void printMotorbyke(motorbyke* mas, int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << "Цена: " << mas[i].price << " | ";
		cout << "Мощность: " << mas[i].power << " | ";
		cout << "Категория: " << mas[i].category << " | ";
		cout << "Спортивный: " << (mas[i].isSport ? "да" : "нет") << " | ";
		cout << "Модель: " << mas[i].model << " | ";
		cout << "Размер шин: " << mas[i].size_shin[0] << "/" << mas[i].size_shin[1] << endl;
	}
}

void bubbleSort1M(motorbyke* m, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (m[j].price < m[j + 1].price)  
			{
				motorbyke t = m[j];
				m[j] = m[j + 1];
				m[j + 1] = t;
			}
		}
	}
}

void insertFam(motorbyke* m, int n)
{
	for (int i = 1; i < n; i++)
	{
		motorbyke t = m[i];
		int j = i - 1;
		for (; j >= 0 && strcmp(m[j].model, t.model) > 0; j--)  
		{
			m[j + 1] = m[j];
		}
		m[j + 1] = t;
	}
}

void swap(motorbyke& first, motorbyke& second)
{
	motorbyke t = first;
	first = second;
	second = t;
}

void quickSort(motorbyke* m, int left, int right)
{
	int leftArrow = left, rightArrow = right;
	double pivot = m[(left + right) / 2].power;

	do
	{
		while (m[rightArrow].power > pivot)
		{
			rightArrow--;
		}
		while (m[leftArrow].power < pivot)
		{
			leftArrow++;
		}
		if (leftArrow <= rightArrow)
		{
			swap(m[leftArrow], m[rightArrow]);
			leftArrow++;
			rightArrow--;
		}
	} while (rightArrow >= leftArrow);

	if (left < rightArrow)
	{
		quickSort(m, left, rightArrow);
	}
	if (leftArrow < right)
	{
		quickSort(m, leftArrow, right);
	}
}