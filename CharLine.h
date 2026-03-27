#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include "Object.h"
#include <iostream>
#include <string>

using namespace std;

class CharLine : public Object {
private:
    int N;
    char* s;

public:
    CharLine();
    CharLine(const char* str);
    CharLine(const CharLine& other);
    ~CharLine();

    void Init(const char* str);
    void Read();
    void Display() const;
    string toString() const;

    int getN() const { return N; }
    const char* getS() const { return s; }
    void setS(const char* str);

    CharLine& operator=(const CharLine& other);
    char& operator[](int index);

    CharLine& operator++();
    CharLine operator++(int);
    CharLine& operator--();
    CharLine operator--(int);

    bool containsChar(char c) const;
    bool containsSubstring(const char* sub) const;

    friend CharLine operator+(const CharLine& a, const CharLine& b);
    friend bool operator==(const CharLine& a, const CharLine& b);

    friend istream& operator>>(istream& in, CharLine& obj);
    friend ostream& operator<<(ostream& out, const CharLine& obj);
};