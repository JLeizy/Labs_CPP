#include <iostream>
#include<string.h>
#include<stdio.h>
#include<ctype.h>
#include<cctype>

using namespace std;

char* create_str(char* m, int n)
{
	m = new char[n];
	return m;
}

char* delete_str(char* m, int n)
{
	delete[] m;
	m = NULL;
	return m;
}