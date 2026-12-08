#ifndef BASEMENT_H
#define BASEMENT_H

#include <iostream>
#include <string>
#include <utility>
#include <windows.h>

using namespace std;

int inputInt(string prompt, int minVal, int maxVal);
double inputDouble(string prompt);
string inputString(string prompt);
void addPairByChoice();

template <typename T1, typename T2>
void printPairValues(T1 first, T2 second) {
cout << "[Шаблон] 1-й: " << first << " | 2-й: " << second << endl;
}

template <>
inline void printPairValues<double, int>(double first, int second) {
cout << "[Спец. double, int] " << first << " и " << second
<< " | Произведение: " << first * second << endl;
}

template <typename T1, typename T2>
class ValuePair {
private:
T1 first;
T2 second;

public:
ValuePair(T1 f, T2 s) : first(f), second(s) {}

void show() const {
cout << "[Класс ValuePair] 1-е: " << first << " | 2-е: " << second << endl;
}
};

template <>
class ValuePair<pair<int, int>, pair<string, string> > {
private:
pair<int, int> first;
pair<string, string> second;

public:
ValuePair(pair<int, int> f, pair<string, string> s) : first(f), second(s) {}

void show() const {
cout << "[Спец. pair] Числа: (" << first.first << ", " << first.second << ")"
<< " | Строки: (\"" << second.first << "\", \"" << second.second << "\")" << endl;
}

void showPairDetails() const {
cout << " -> Сумма чисел: " << (first.first + first.second)
<< " | Строки вместе: \"" << second.first + " " + second.second << "\"" << endl;
}
};

#endif