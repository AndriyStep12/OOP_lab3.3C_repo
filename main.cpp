#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "CharLine.h"

#pragma pack(push, 1)
class CharLinePacked : public CharLine {};
#pragma pack(pop)

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    cout << "Початкова кількість об'єктів: " << Object::getCount() << endl;

    CharLine str1("Hello");
    CharLine str2(" World");

    cout << "Після створення str1 і str2 кількість: " << Object::getCount() << endl;

    {
        CharLine str3 = str1 + str2;
        cout << "Всередині блоку (str3 створено). Кількість: " << Object::getCount() << endl;
        cout << "Конкатенація: " << str3 << endl;
    }

    cout << "Після виходу з блоку (str3 знищено). Кількість: " << Object::getCount() << endl;

    cout << "\nСимвол за індексом 1 у str1: " << str1[1] << endl;
    str1++;
    cout << "Після інкременту (upper): " << str1 << endl;

    cout << "\n=== Робота з масивом ===" << endl;
    CharLine* arr = new CharLine[2];
    cout << "Кількість після виділення масиву з 2 об'єктів: " << Object::getCount() << endl;

    cout << "Введіть рядок для arr[0]: ";
    cin >> arr[0];
    cout << "Введено: " << arr[0] << endl;

    delete[] arr;
    cout << "Кількість після видалення масиву: " << Object::getCount() << endl;

    cout << "\n=== Демонстрація розміру класів (#pragma pack) ===" << endl;
    cout << "Розмір стандартного CharLine: " << sizeof(CharLine) << " байт" << endl;
    cout << "Розмір упакованого (pack 1) класу: " << sizeof(CharLinePacked) << " байт" << endl;

    return 0;
}