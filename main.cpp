#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "CharLine.h"

#pragma pack(push, 1)
class CharLinePacked : public CharLine {};
#pragma pack(pop)

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    cout << "Початкова кiлькiсть об'єктiв: " << Object::getCount() << endl;

    CharLine str1("Hello");
    CharLine str2(" World");

    cout << "Пiсля створення str1 i str2 кiлькiсть: " << Object::getCount() << endl;

    {
        CharLine str3 = str1 + str2;
        cout << "Всерединi блоку (str3 створено). Кiлькiсть: " << Object::getCount() << endl;
        cout << "Конкатенацiя: " << str3 << endl;
    }

    cout << "Пiсля виходу з блоку (str3 знищено). Кiлькiсть: " << Object::getCount() << endl;

    cout << "\nСимвол за iндексом 1 у str1: " << str1[1] << endl;
    str1++;
    cout << "Пiсля iнкременту (upper): " << str1 << endl;

    cout << "\n=== Робота з масивом ===" << endl;
    CharLine* arr = new CharLine[2];
    cout << "Кiлькiсть пiсля видiлення масиву з 2 об'єктiв: " << Object::getCount() << endl;

    cout << "Введiть рядок для arr[0]: ";
    cin >> arr[0];
    cout << "Введено: " << arr[0] << endl;

    delete[] arr;
    cout << "Кiлькiсть пiсля видалення масиву: " << Object::getCount() << endl;

    cout << "\n=== Демонстрацiя розмiру класiв (#pragma pack) ===" << endl;
    cout << "Розмiр стандартного CharLine: " << sizeof(CharLine) << " байт" << endl;
    cout << "Розмiр упакованого (pack 1) класу: " << sizeof(CharLinePacked) << " байт" << endl;

    return 0;
}