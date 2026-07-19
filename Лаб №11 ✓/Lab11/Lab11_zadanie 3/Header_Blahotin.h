#pragma once
#include <iostream>
#include <ctime>
#include <cmath>

void size_of_matrix(int&, int&);
float** create_matrix(float**, int, int);
float** del_matrix(float**, int);
void print_matrix(float**, int, int);
float** random_matrix(float**, int, int);
float** user_matrix(float**, int, int);
//zadanie 2
double num(double&);
double sum_elem_matrix(float**, int, int, double);
//zadanie 3
double pr_elem_matrix(float**, int, int, double);
//zadanie 4
void Max_znachenie_elem_matrix(float**, int, int);
//zadanie 5
int colvo_elem_matrix(float**, int, int);

using namespace std;

void size_of_matrix(int& row, int& col)
{
	cout << "Введите размерность массива:\n";

	do
	{
		cout << "Строк:" << endl;
		cin >> row;
		if (row < 1)
		{
			cout << "Неверная разменость массива\n";
		}
	} while (row < 1);
	
	do
	{
		cout << "Столбцы:" << endl;
		cin >> col;
		if (col < 1)
		{
			cout << "Неверная разменость массива\n";
		}
	} while (col < 1);
}

float** create_matrix(float** matrix, int row, int col)
{
	matrix = new float* [row];

	for (int i = 0; i < row; i++)
	{
		matrix[i] = new float[col];
	}

	return matrix;
}

void print_matrix(float** matrix, int row, int col)
{
	cout << "Массив: \n";

	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cout << matrix[i][j] << '\t';
		}
		cout << endl;
	}
	return;
}

float** random_matrix(float** matrix, int row, int col)
{
	srand(time(NULL));

	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			matrix[i][j] = rand() % 100;
		}
	}
	return matrix;
}

float** user_matrix(float** matrix, int row, int col)
{
	cout << "Введите элементы массива:\n";
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			cin >> matrix[i][j];
		}
	}
	return matrix;
}

//zadanie 2

double num(double& num)
{
	cout << "Введите число K: ";
	cin >> num;
	cout << "Ваше значение: " << num << endl;
	return num;
}

double sum_elem_matrix(float** matrix, int row, int col, double num)
{
	double sum = 0;

	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if (i == j && matrix[i][j] < num)
			{
				sum += matrix[i][j];
			}
		}
	}

	cout << "Сумма: " << sum << endl;
	return sum;
}

//zadanie 3
double pr_elem_matrix(float** matrix, int row, int col, double num)
{
	double pr = 1;

	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if (!(i == j) && matrix[i][j] > num)
			{
				pr *= matrix[i][j];
			}
		}
	}

	cout << "Произведение: " << pr << endl;
	return pr;
}

//zadanie 4
void Max_znachenie_elem_matrix(float** matrix, int row, int col)
{
	int iMax = 0, jMax = 0;
	float max = matrix[iMax][jMax];

	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if (matrix[i][j] > max)
			{
				max = matrix[i][j];
				iMax = i;
				jMax = j;
			}
		}
	}
	cout << "Максимальное значение:" << max << " индексы: " << iMax << " " << jMax << endl;
	return;
}

//zadanie 5

int colvo_elem_matrix(float** matrix, int row, int col)
{
	int count = 0;
	double sum = 0;
	double sred ;

	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			sum += matrix[i][j];
			count++;
		}
	}

	if (sum == 0)
	{
		cout << "Сумма - 0";
		system("pause");
		return 0;
	}

	if (count == 0)
	{
		cout << "Количество - 0";
		system("pause");
		return 0;
	}

	sred = sum / count;

	count = 0;

	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if (( pow(matrix[i][j], 3)) > sred)
			{
				count++;
			}
		}
	}
	cout << "Количество: " << count << endl;
	return count;
}

float** del_matrix(float** matrix, int row)
{
	for (int i = 0; i < row; i++)
	{
		delete[]matrix[i];
		matrix[i] = NULL;
	}
	delete[] matrix;
	matrix = NULL;
	return matrix;
}