#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std;

unsigned int hesh_function(string str, int key_hesh, int count_of_symbols_code)
{
    unsigned int size = pow(10, count_of_symbols_code);
    unsigned long long int hesh_code, tmp_hesh = 0;
    for (size_t i = 0; i < str.length(); i++)
    {
        tmp_hesh += (int)pow(key_hesh, i) * (int)(str[i]);
        tmp_hesh = tmp_hesh % size;
    }
    hesh_code = tmp_hesh % size;
    return hesh_code;
}

int main()
{
    int key_hesh = 11;
    int count_of_symbols_code = 9;
    string str1 = "qweqweqwe";
    string str2 = "qweqweqwe";

    cout << "string: " << str1 << " hesh: " << hesh_function(str1, key_hesh, count_of_symbols_code) << endl;
    cout << "string: " << str2 << " hesh: " << hesh_function(str2, key_hesh, count_of_symbols_code) << endl;

    system("pause");
    return 0;
}