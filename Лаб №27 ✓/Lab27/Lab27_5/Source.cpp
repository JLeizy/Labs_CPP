#include <iostream>
#include <cstring>
using namespace std;

struct Product 
{
    char name[50];
    int quantity;
    double price;
    char date[11];
};

struct QueueNode 
{
    Product data;
    QueueNode* Next;
};

void Push(QueueNode** begin, QueueNode** end, Product item) 
{
    QueueNode* t = new QueueNode();
    if (!t) 
    {
        cout << "Нет памяти" << endl;
        return;
    }
    t->data = item;
    t->Next = NULL;

    if (*begin == NULL) 
    {
        *begin = *end = t;
    }
    else 
    {
        (*end)->Next = t;
        *end = t;
    }
}

void PrintProduct(QueueNode* node) 
{
    if (node == NULL) 
    {
        cout << "Элемент не найден" << endl;
        return;
    }
    cout << "Наименование: " << node->data.name << endl;
    cout << "Количество: " << node->data.quantity << endl;
    cout << "Цена за единицу: " << node->data.price << endl;
    cout << "Дата поступления: " << node->data.date << endl;
    cout << "Общая стоимость: " << node->data.quantity * node->data.price << endl;
}

void ViewQueue(QueueNode* begin) 
{
    if (begin == NULL) 
    {
        cout << "Очередь пуста" << endl;
        return;
    }
    QueueNode* t = begin;
    int num = 1;
    while (t != NULL) 
    {
        cout << "Товар №" << num++ << endl;
        PrintProduct(t);
        t = t->Next;
    }
}

int CountQueue(QueueNode* begin) 
{
    int cnt = 0;
    QueueNode* t = begin;
    while (t != NULL) 
    {
        cnt++;
        t = t->Next;
    }
    return cnt;
}

QueueNode* FindByParameter(QueueNode* begin, int paramType, const char* strVal, int intVal, double dblVal) 
{
    QueueNode* t = begin;
    while (t != NULL) 
    {
        switch (paramType) 
        {
        case 1: 
        {
            if (strcmp(t->data.name, strVal) == 0) 
            {
                return t;
            }
            break;
        }
        case 2: 
        {
            if (t->data.quantity == intVal) 
            {
                return t;
            }
            break;
        }
        case 3: 
        {
            if (t->data.price == dblVal) 
            {
                return t;
            }
            break;
        }
        case 4: 
        {
            if (strcmp(t->data.date, strVal) == 0) 
            {
                return t;
            }
            break;
        }
        }
        t = t->Next;
    }
    return NULL;
}

void EditByParameter(QueueNode* begin) 
{
    if (begin == NULL) 
    {
        cout << "Очередь пуста." << endl;
        return;
    }
    cout << "Выберите параметр для поиска:" << endl;
    cout << "1 - Наименование\n2 - Количество\n3 - Цена\n4 - Дата\n";
    int choice;
    cin >> choice;
    cin.ignore();

    char strVal[50] = "";
    int intVal = 0;
    double dblVal = 0.0;

    switch (choice) 
    {
    case 1: 
    {
        cout << "Введите наименование: ";
        cin.getline(strVal, 50);
        break;
    }
    case 2: 
    {
        cout << "Введите количество: ";
        cin >> intVal;
        break;
    }
    case 3: 
    {
        cout << "Введите цену: ";
        cin >> dblVal;
        break;
    }
    case 4: 
    {
        cout << "Введите дату (дд.мм.гггг): ";
        cin.getline(strVal, 11);
        break;
    }
    default: 
    {
        cout << "Неверный выбор" << endl;
        return;
    }
    }

    QueueNode* found = FindByParameter(begin, choice, strVal, intVal, dblVal);
    if (found == NULL) 
    {
        cout << "Товар с указанным параметром не найден" << endl;
        return;
    }
    cout << "Найден товар:" << endl;
    PrintProduct(found);
    cout << "Введите новые данные:" << endl;
    cout << "Новое наименование: ";
    cin.getline(found->data.name, 50);
    cout << "Новое количество: ";
    cin >> found->data.quantity;
    cout << "Новая цена: ";
    cin >> found->data.price;
    cin.ignore();
    cout << "Новая дата поступления (дд.мм.гггг): ";
    cin.getline(found->data.date, 11);
    cout << "Данные обновлены" << endl;
}

void DeleteFirst(QueueNode** begin, QueueNode** end) 
{
    if (*begin == NULL) 
    {
        return;
    }
    QueueNode* t = *begin;
    *begin = (*begin)->Next;
    if (*begin == NULL) 
    {
        *end = NULL;
    }
    delete t;
}

void DeleteByParameter(QueueNode** begin, QueueNode** end) 
{
    if (*begin == NULL) 
    {
        cout << "Очередь пуста" << endl;
        return;
    }
    cout << "Выберите параметр для поиска удаляемого товара:" << endl;
    cout << "1 - Наименование\n2 - Количество\n3 - Цена\n4 - Дата\n";
    int choice;
    cin >> choice;
    cin.ignore();

    char strVal[50] = "";
    int intVal = 0;
    double dblVal = 0.0;

    switch (choice) 
    {
    case 1: 
    {
        cout << "Введите наименование: ";
        cin.getline(strVal, 50);
        break;
    }
    case 2: 
    {
        cout << "Введите количество: ";
        cin >> intVal;
        break;
    }
    case 3: 
    {
        cout << "Введите цену: ";
        cin >> dblVal;
        break;
    }
    case 4: 
    {
        cout << "Введите дату (дд.мм.гггг): ";
        cin.getline(strVal, 11);
        break;
    }
    default: 
    {
        cout << "Неверный выбор" << endl;
        return;
    }
    }

    QueueNode* curr = *begin;
    QueueNode* prev = NULL;
    bool found = false;

    while (curr != NULL) 
    {
        bool match = false;
        switch (choice) 
        {
        case 1: 
        {
            match = (strcmp(curr->data.name, strVal) == 0);
            break;
        }
        case 2: 
        {
            match = (curr->data.quantity == intVal);
            break;
        }
        case 3: 
        {
            match = (curr->data.price == dblVal);
            break;
        }
        case 4: 
        {
            match = (strcmp(curr->data.date, strVal) == 0);
            break;
        }
        }
        if (match) 
        {
            found = true;
            break;
        }
        prev = curr;
        curr = curr->Next;
    }

    if (!found) {
        cout << "Товар с указанными параметрами не найден" << endl;
        return;
    }

    if (prev == NULL) 
    {
        *begin = curr->Next;
        if (*begin == NULL) 
        {
            *end = NULL;
        }
        delete curr;
    }
    else {
        prev->Next = curr->Next;
        if (curr == *end) 
        {
            *end = prev;
        }
        delete curr;
    }
    cout << "Товар удалён" << endl;
}

void ViewOneByParameter(QueueNode* begin) 
{
    if (begin == NULL) 
    {
        cout << "Очередь пуста" << endl;
        return;
    }
    cout << "Выберите параметр для поиска:" << endl;
    cout << "1 - Наименование\n2 - Количество\n3 - Цена\n4 - Дата\n";
    int choice;
    cin >> choice;
    cin.ignore();

    char strVal[50] = "";
    int intVal = 0;
    double dblVal = 0.0;

    switch (choice) 
    {
    case 1: 
    {
        cout << "Введите наименование: ";
        cin.getline(strVal, 50);
        break;
    }
    case 2: 
    {
        cout << "Введите количество: ";
        cin >> intVal;
        break;
    }
    case 3: 
    {
        cout << "Введите цену: ";
        cin >> dblVal;
        break;
    }
    case 4: 
    {
        cout << "Введите дату (дд.мм.гггг): ";
        cin.getline(strVal, 11);
        break;
    }
    default: 
    {
        cout << "Неверный выбор" << endl;
        return;
    }
    }

    QueueNode* found = FindByParameter(begin, choice, strVal, intVal, dblVal);
    if (found == NULL) 
    {
        cout << "Товар не найден" << endl;
    }
    else 
    {
        cout << "Найден товар:" << endl;
        PrintProduct(found);
    }
}

void DeleteQueue(QueueNode** begin, QueueNode** end) 
{
    while (*begin != NULL) 
    {
        DeleteFirst(begin, end);
    }
}

int main() 
{
    setlocale(LC_ALL, "Ru");

    QueueNode* begin = NULL;
    QueueNode* end = NULL;
    int menu = 0;

    while (true) 
    {
        cout << "Меню (Очередь товаров склада)" << endl;
        cout << "1 - Добавить товар" << endl;
        cout << "2 - Изменить товар (по параметру)" << endl;
        cout << "3 - Удалить товар (по параметру)" << endl;
        cout << "4 - Вывести один товар (по параметру)" << endl;
        cout << "5 - Вывести все товары" << endl;
        cout << "6 - Количество товаров" << endl;
        cout << "0 - Выход" << endl;
        cout << "Введите номер: ";
        cin >> menu;
        cin.ignore();

        switch (menu) 
        {
        case 1: 
        {
            Product newProd;
            cout << "Введите наименование: ";
            cin.getline(newProd.name, 50);
            cout << "Введите количество: ";
            cin >> newProd.quantity;
            cout << "Введите цену за единицу: ";
            cin >> newProd.price;
            cin.ignore();
            cout << "Введите дату поступления (дд.мм.гггг): ";
            cin.getline(newProd.date, 11);
            Push(&begin, &end, newProd);
            cout << "Товар добавлен в очередь" << endl;
            break;
        }
        case 2: 
        {
            EditByParameter(begin);
            break;
        }
        case 3: 
        {
            DeleteByParameter(&begin, &end);
            break;
        }
        case 4: 
        {
            ViewOneByParameter(begin);
            break;
        }
        case 5: 
        {
            ViewQueue(begin);
            break;
        }
        case 6: 
        {
            cout << "Количество товаров в очереди: " << CountQueue(begin) << endl;
            break;
        }
        case 0: 
        {
            DeleteQueue(&begin, &end);
            cout << "Программа завершена" << endl;
            system("pause");
            return 0;
        }
        default: 
        {
            cout << "Неверный пункт меню" << endl;
            break;
        }
        }
    }
}