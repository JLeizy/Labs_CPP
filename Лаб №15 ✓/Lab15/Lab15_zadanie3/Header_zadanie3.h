#pragma once

#include <iostream>
#include <string.h>
#include <cctype>
#include <ctype.h>
#include <stdio.h>
#include <ctime>

void create_matrix_size(int&, int&);

//1
void printMas(int*, int);
void printMas(double*, int);
void printMas(char*, int);

void bubbleSort1M(int*, int);
void bubbleSort1M(double*, int);
void bubbleSort1M(char*, int);

//2.1
double** create_double_matrix(int, int);
void zapolnenie_d_matrix(double**, int, int);
void print_d_matrix(double**, int, int);
double** del_d_matrix(double**, int);
void bubbleSortDoubleMatrix(double**, int, int);

//2.2
float** create_float_matrix(int, int);
void zapolnenie_f_matrix(float**, int, int);
void print_f_matrix(float**, int, int);
void bubbleSortFloatMatrix(float**, int, int);
float** del_f_matrix(float**, int);

//2.3
bool** create_bool_matrix(int, int);
void zapolnenie_b_matrix(bool**, int, int);
void print_b_matrix(bool**, int, int);
void bubbleSortBoolMatrix(bool**, int, int);
bool** del_b_matrix(bool**, int);

//2.4
long int** create_long_int_matrix(int, int);
void zapolnenie_long_int_matrix(long int**, int, int);
void print_long_int_matrix(long int** , int, int);
void bubbleSortLongIntMatrix(long int**, int, int);
long int** del_long_int_matrix(long int**, int);

//2.5
short int** create_short_int_matrix(int, int);
void zapolnenie_short_int_matrix(short int**, int, int);
void print_short_int_matrix(short int**, int, int);
void bubbleSortShortIntMatrix(short int**, int, int);
short int** del_short_int_matrix(short int**, int);

//2.6
char** create_char_matrix(int , int);
void zapolnenie_char_matrix(char**, int, int);
void print_char_matrix(char** , int, int);
void bubbleSortCharMatrix(char**, int, int);
char** del_char_matrix(char**, int);

//3
struct motorbyke
{
    int price;
    double power; // мощность
    char category;
    bool isSport;
    char model[50];
    int size_shin[2]; // размер шин: в дюймах
};

void printMas(int*, int);
void printMas(double*, int);
void printMas(char*, int);
void bubbleSort1M(int*, int);
void bubbleSort1M(double*, int);
void bubbleSort1M(char*, int);
void bubbleSort1M(motorbyke*, int);
void insertFam(motorbyke*, int);
void quickSort(motorbyke*, int, int);
void swap(motorbyke&, motorbyke&);
void printMotorbyke(motorbyke*, int);