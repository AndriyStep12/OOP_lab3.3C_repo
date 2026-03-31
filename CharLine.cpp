#define _CRT_SECURE_NO_WARNINGS
#include "CharLine.h"
#include <cstring>
#include <cctype>
#include <stdexcept>

CharLine::CharLine() : Object(), N(0), s(nullptr) {}

CharLine::CharLine(const char* str) : Object(), N(0), s(nullptr) {
    Init(str);
}

CharLine::CharLine(const CharLine& other) : Object(other), N(0), s(nullptr) {
    Init(other.s);
}

CharLine::~CharLine() {
    delete[] s;
}

void CharLine::setS(const char* str) {
    if (s != nullptr) {
        delete[] s;
    }
    if (str && str[0] != '\0') {
        N = strlen(str);
        s = new char[N + 1];
        strcpy(s, str);
    }
    else {
        N = 0;
        s = nullptr;
    }
}

void CharLine::Init(const char* str) {
    setS(str);
}

void CharLine::Read() {
    char buffer[1024];
    cin.getline(buffer, 1024);
    setS(buffer);
}

void CharLine::Display() const {
    if (s) cout << s << endl;
    else cout << "[Порожнiй рядок]" << endl;
}

string CharLine::toString() const {
    return s ? string(s) : string("");
}

CharLine& CharLine::operator=(const CharLine& other) {
    if (this != &other) {
        setS(other.getS());
    }
    return *this;
}

char& CharLine::operator[](int index) {
    if (index < 0 || index >= N) throw out_of_range("Індекс поза межами");
    return s[index];
}

CharLine& CharLine::operator++() {
    char* temp = new char[N + 1];
    strcpy(temp, s);
    for (int i = 0; i < N; ++i) temp[i] = toupper(temp[i]);
    setS(temp);
    delete[] temp;
    return *this;
}

CharLine CharLine::operator++(int) {
    CharLine temp(*this);
    ++(*this);
    return temp;
}

CharLine& CharLine::operator--() {
    char* temp = new char[N + 1];
    strcpy(temp, s);
    for (int i = 0; i < N; ++i) temp[i] = tolower(temp[i]);
    setS(temp);
    delete[] temp;
    return *this;
}

CharLine CharLine::operator--(int) {
    CharLine temp(*this);
    --(*this);
    return temp;
}

bool CharLine::containsChar(char c) const {
    if (!s) return false;
    return strchr(s, c) != nullptr;
}

bool CharLine::containsSubstring(const char* sub) const {
    if (!s || !sub) return false;
    return strstr(s, sub) != nullptr;
}

CharLine operator+(const CharLine& a, const CharLine& b) {
    if (!a.s) return CharLine(b.s);
    if (!b.s) return CharLine(a.s);

    char* temp = new char[a.N + b.N + 1];
    strcpy(temp, a.s);
    strcat(temp, b.s);
    CharLine res(temp);
    delete[] temp;
    return res;
}

bool operator==(const CharLine& a, const CharLine& b) {
    if (!a.s && !b.s) return true;
    if (!a.s || !b.s) return false;
    return strcmp(a.s, b.s) == 0;
}

istream& operator>>(istream& in, CharLine& obj) {
    char buffer[1024];
    in.getline(buffer, 1024);
    obj.setS(buffer);
    return in;
}

ostream& operator<<(ostream& out, const CharLine& obj) {
    if (obj.s) out << obj.s;
    return out;
}