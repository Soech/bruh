#include "basement.h"

int inputInt(string prompt, int minVal, int maxVal) {
int val;
while (true) {
cout << prompt;
if (!(cin >> val) || cin.peek() != '\n') {
cin.clear();
string trash;
getline(cin, trash);
cout << "Ошибка! Введите целое число без лишних символов." << endl;
continue;
}
if (val < minVal || val > maxVal) {
cout << "Ошибка! Введите число от " << minVal << " до " << maxVal << "." << endl;
continue;
}
return val;
}
}

double inputDouble(string prompt) {
double val;
while (true) {
cout << prompt;
if (!(cin >> val) || cin.peek() != '\n') {
cin.clear();
string trash;
getline(cin, trash);
cout << "Ошибка! Введите число без букв." << endl;
continue;
}
return val;
}
}

string inputString(string prompt) {
string s;
while (true) {
cout << prompt;
getline(cin, s);
if (!s.empty()) {
return s;
}
cout << "Ошибка! Строка не должна быть пустой." << endl;
}
}

void addPairByChoice() {
cout << "\n1 - Шаблон функции (string и int)" << endl;
cout << "2 - Специализация функции (double и int)" << endl;
cout << "3 - Шаблон класса ValuePair (string и double)" << endl;
cout << "4 - Специализация класса ValuePair (pair)" << endl;

int type = inputInt("Выберите вариант (1-4): ", 1, 4);

if (type == 1) {
string textVal = inputString("Введите строку: ");
int intVal = inputInt("Введите целое число (-1000..1000): ", -1000, 1000);
printPairValues(textVal, intVal);
} else if (type == 2) {
double dVal = inputDouble("Введите дробное число: ");
int iVal = inputInt("Введите целое число (-1000..1000): ", -1000, 1000);
printPairValues<double, int>(dVal, iVal);
} else if (type == 3) {
string label = inputString("Введите название: ");
double num = inputDouble("Введите число: ");
ValuePair<string, double> vp(label, num);
vp.show();
} else {
int a = inputInt("Введите 1-е число пары (-1000..1000): ", -1000, 1000);
int b = inputInt("Введите 2-е число пары (-1000..1000): ", -1000, 1000);
string s1 = inputString("Введите 1-ю строку пары: ");
string s2 = inputString("Введите 2-ю строку пары: ");

ValuePair<pair<int, int>, pair<string, string> > specialPair(
make_pair(a, b),
make_pair(s1, s2)
);
specialPair.show();
specialPair.showPairDetails();
}
}