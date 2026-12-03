#include "basement.h"

int inputInt(string prompt) {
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
            cout << "Ошибка! Введите число (например, 3 или 2.5) без букв." << endl;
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
        if (s.empty()) {
            cout << "Ошибка! Строка не должна быть пустой." << endl;
            continue;
        }
        return s;
    }
}

Point::Point(double xVal, double yVal) {
    x = xVal;
    y = yVal;
}

void Point::showBaseInfo() const {
    cout << "[Базовая точка: (" << x << "; " << y << ")] ";
}

ColoredPoint::ColoredPoint(double xVal, double yVal, const string& col)
    : Point(xVal, yVal) {
    color = col;
}

void ColoredPoint::setCoords(double xVal, double yVal, double, double) {
    x = xVal;
    y = yVal;
}

void ColoredPoint::getCoords() const {
    cout << "Координаты точки: (" << x << "; " << y << ")";
}

void ColoredPoint::setColor(const string& newColor) {
    color = newColor;
}

string ColoredPoint::getColor() const {
    return color;
}

void ColoredPoint::show() const {
    showBaseInfo();
    getCoords();
    cout << " | Цвет: " << getColor() << endl;
}

Line::Line(double x1, double y1, double endX, double endY)
    : Point(x1, y1) {
    x2 = endX;
    y2 = endY;
}

void Line::setCoords(double x1, double y1, double endX, double endY) {
    x = x1;
    y = y1;
    x2 = endX;
    y2 = endY;
}

void Line::getCoords() const {
    cout << "Координаты линии: начало (" << x << "; " << y << "), конец (" << x2 << "; " << y2 << ")";
}

void Line::setColor(const string&) {
}

string Line::getColor() const {
    return "Без цвета";
}

void Line::show() const {
    showBaseInfo();
    getCoords();
    cout << " | Цвет: " << getColor() << endl;
}

ColoredLine::ColoredLine(double x1, double y1, double endX, double endY, const string& col)
    : Line(x1, y1, endX, endY) {
    color = col;
}

void ColoredLine::setColor(const string& newColor) {
    color = newColor;
}

string ColoredLine::getColor() const {
    return color;
}

void ColoredLine::show() const {
    showBaseInfo();
    getCoords();
    cout << " | Цвет: " << getColor() << endl;
}

PolyLine::PolyLine(double x1, double y1, double x2Val, double y2Val, double x3Val, double y3Val, const string& col)
    : Line(x1, y1, x2Val, y2Val) {
    x3 = x3Val;
    y3 = y3Val;
    color = col;
}

void PolyLine::setPolyCoords(double x1, double y1, double x2Val, double y2Val, double x3Val, double y3Val) {
    x = x1;
    y = y1;
    x2 = x2Val;
    y2 = y2Val;
    x3 = x3Val;
    y3 = y3Val;
}

void PolyLine::setCoords(double x1, double y1, double x2Val, double y2Val) {
    x = x1;
    y = y1;
    x2 = x2Val;
    y2 = y2Val;
}

void PolyLine::getCoords() const {
    cout << "Координаты многоугольника: (" << x << "; " << y << ") -> (" << x2 << "; " << y2 << ") -> (" << x3 << "; " << y3 << ")";
}

void PolyLine::setColor(const string& newColor) {
    color = newColor;
}

string PolyLine::getColor() const {
    return color;
}

void PolyLine::show() const {
    showBaseInfo();
    getCoords();
    cout << " | Цвет: " << getColor() << endl;
}

Picture::Picture(int cap) {
    capacity = cap;
    count = 0;
    items = new Point*[capacity];
}

Picture::~Picture() {
    for (int i = 0; i < count; i++) {
        delete items[i];
    }
    delete[] items;
}

void Picture::addItem(Point* obj) {
    if (count < capacity) {
        items[count] = obj;
        count++;
    } else {
        delete obj;
    }
}

void Picture::showAll() const {
    cout << "\n=== ХАРАКТЕРИСТИКИ ОБЪЕКТОВ В КАРТИНЕ (Picture) ===" << endl;
    if (count == 0) {
        cout << "Список объектов пуст." << endl;
        return;
    }
    for (int i = 0; i < count; i++) {
        cout << i + 1 << ". ";
        items[i]->show();
    }
}

int Picture::getCount() const {
    return count;
}