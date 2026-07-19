#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

const int TABLE_SIZE = 13;

struct HashNode 
{
    string name;
    int quantity;
    float price;
    string date;
    int hash;
    HashNode* next;
};

int hashFunc(const string& name, float price) 
{
    int sum = 0;
    for (size_t i = 0; i < name.length(); i++) 
    {
        sum = sum + name[i];
    }
    sum = sum + (int)price;
    return sum % TABLE_SIZE;
}

HashNode* hashTable[TABLE_SIZE] = { NULL };

void addProduct() 
{
    string name, date;
    int quantity;
    float price;

    cout << "Введите наименование: ";
    cin >> name;
    cout << "Введите количество: ";
    cin >> quantity;
    cout << "Введите цену за единицу: ";
    cin >> price;
    cout << "Введите дату поступления (дд.мм.гггг): ";
    cin >> date;

    int h = hashFunc(name, price);

    HashNode* newNode = new HashNode;
    newNode->name = name;
    newNode->quantity = quantity;
    newNode->price = price;
    newNode->date = date;
    newNode->hash = h;
    newNode->next = hashTable[h];
    hashTable[h] = newNode;

    cout << "Товар добавлен. Хеш = " << h << endl;
}

void deleteProduct() 
{
    string name;
    cout << "Введите наименование товара для удаления: ";
    cin >> name;

    for (int i = 0; i < TABLE_SIZE; ++i) 
    {
        HashNode* curr = hashTable[i];
        HashNode* prev = NULL;
        while (curr != NULL) 
        {
            if (curr->name == name) 
            {
                if (prev != NULL) 
                {
                    prev->next = curr->next;
                }
                else 
                {
                    hashTable[i] = curr->next;
                }
                delete curr;
                cout << "Товар \"" << name << "\" удалён." << endl;
                return;
            }
            prev = curr;
            curr = curr->next;
        }
    }
    cout << "Товар \"" << name << "\" не найден." << endl;
}

void modifyProduct() 
{
    string oldName;
    cout << "Введите наименование товара для изменения: ";
    cin >> oldName;

    for (int i = 0; i < TABLE_SIZE; ++i) 
    {
        HashNode* curr = hashTable[i];
        HashNode* prev = NULL;
        while (curr != NULL) 
        {
            if (curr->name == oldName) 
            {
                string newName, newDate;
                int newQty;
                float newPrice;
                cout << "Новое наименование (или старое): ";
                cin >> newName;
                cout << "Новое количество: ";
                cin >> newQty;
                cout << "Новая цена за единицу: ";
                cin >> newPrice;
                cout << "Новая дата поступления: ";
                cin >> newDate;

                if (newName != oldName) 
                {
                    if (prev != NULL) 
                    {
                        prev->next = curr->next;
                    }
                    else 
                    {
                        hashTable[i] = curr->next;
                    }
                    delete curr;

                    int newHash = hashFunc(newName, newPrice);
                    HashNode* newNode = new HashNode;
                    newNode->name = newName;
                    newNode->quantity = newQty;
                    newNode->price = newPrice;
                    newNode->date = newDate;
                    newNode->hash = newHash;
                    newNode->next = hashTable[newHash];
                    hashTable[newHash] = newNode;

                    cout << "Товар изменён (имя обновлено). Новый хеш = " << newHash << endl;
                }
                else 
                {
                    curr->quantity = newQty;
                    curr->price = newPrice;
                    curr->date = newDate;
                    cout << "Товар изменён. Хеш = " << curr->hash << endl;
                }
                return;
            }
            prev = curr;
            curr = curr->next;
        }
    }
    cout << "Товар \"" << oldName << "\" не найден." << endl;
}

void printTable() 
{
    cout << "Содержимое хеш-таблицы:" << endl;
    cout << left << setw(15) << "Наименование" << setw(8) << "Кол-во" << setw(10) << "Цена" << setw(15) << "Дата" << setw(10) << "Стоимость" << setw(6) << "Хеш" << endl;
    cout << string(64, '-') << endl;

    bool empty = true;
    for (int i = 0; i < TABLE_SIZE; ++i) 
    {
        HashNode* curr = hashTable[i];
        while (curr != NULL) 
        {
            float totalCost = curr->quantity * curr->price;
            cout << left << setw(15) << curr->name << setw(8) << curr->quantity << setw(10) << curr->price << setw(15) << curr->date << setw(10) << totalCost << setw(6) << curr->hash << endl;
            curr = curr->next;
            empty = false;
        }
    }
    if (empty) 
    {
        cout << "Таблица пуста." << endl;
    }
}

void clearTable() 
{
    for (int i = 0; i < TABLE_SIZE; ++i) 
    {
        HashNode* curr = hashTable[i];
        while (curr != NULL) 
        {
            HashNode* temp = curr;
            curr = curr->next;
            delete temp;
        }
        hashTable[i] = NULL;
    }
}

void main() {
    setlocale(LC_ALL, "Russian");
    int choice;

    do {
        cout << "Меню:" << endl;
        cout << "1. Добавить товар" << endl;
        cout << "2. Удалить товар" << endl;
        cout << "3. Изменить товар" << endl;
        cout << "4. Вывести все товары" << endl;
        cout << "5. Выход" << endl;
        cout << "Ваш выбор: ";
        cin >> choice;

        switch (choice) {
        case 1:
        {
            addProduct();
            break;
        }
        case 2:
        {
            deleteProduct();
            break;
        }
        case 3: 
        {
            modifyProduct();
            break;
        }
        case 4:
        {
            printTable();
            break;
        }
        case 5:
        {
            clearTable();
            cout << "Память очищена. До свидания." << endl;
            break;
        }
        default:
        {
            cout << "Неверный пункт, попробуйте снова." << endl;
        }

        }
    } while (choice != 5);
}