#pragma once
#include <iostream>
#include <cmath>

using namespace std;

void fillArrayFibonachi(int*, int);
void printArray(int*, int);

const double myConst = 123.456;
int myNumber;

void fillArrayFibonachi(int* m, int n)
{
	if (n < 2)
	{
		return;
	}

	m[0] = 0;
	m[1] = 1;

	for (int i = 2; i < n; i++)
	{
		m[i] = m[i - 1] + m[i - 2];
	}
}

void printArray(int* m, int n)
{
	cout << "Array:\n";

	for (int i = 0; i < n; i++)
	{
		cout << m[i] << ' ';
	}
	cout << endl;
}