#pragma once

#include <iostream>
#include <Windows.h>
#include <string.h>
#include <cctype>
#include <ctype.h>
#include <stdio.h>

struct trains
{
    char id;
    char name[50];
    int nomer_train;
    char stnchiya_otpravleniya[70];
    char stnchiya_priezd[70];
    int count_pas;
    int count_vagon;
    char type_of_train[60];
};

struct SortStats 
{
    int comparisons;
    int swaps;
};

void swapp(trains&, trains&);
int minimumFrom_stnchiya_priezd(trains*, int, int, SortStats&);
int minimumFrom_nomer_train(trains*, int, int, SortStats&);
void selectionSort_stnchiya_priezd(trains*, int, SortStats&);
void selectionSort_nomer_train(trains*, int, SortStats&);
void shellSort_stnchiya_priezd(trains*, int, SortStats&);
void shellSort_nomer_train(trains*, int, SortStats&);
void input_train(trains*, int);
void print_train(trains*, int);
void print_algorithm_stats(const SortStats& stats);
int search(trains*, int, int);
int binarSearch(trains*, int, int);
int binarSearchDesc(trains*, int, int);
int checkSorted(trains*, int);