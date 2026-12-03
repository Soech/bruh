#ifndef BASEMENT_H
#define BASEMENT_H

#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int inputInt(string prompt);
double inputDouble(string prompt);
string inputString(string prompt);

class Point {
protected:
    double x;
    double y;

public:
    Point(double xVal = 0.0, double yVal = 0.0);
    virtual ~Point() {}

    void showBaseInfo() const;

    virtual void setCoords(double xVal, double yVal, double x2 = 0.0, double y2 = 0.0) = 0;
    virtual void getCoords() const = 0;
    virtual void setColor(const string& newColor) = 0;
    virtual string getColor() const = 0;
    virtual void show() const = 0;
};

class ColoredPoint : public Point {
private:
    string color;

public:
    ColoredPoint(double xVal = 0.0, double yVal = 0.0, const string& col = "Черный");

    void setCoords(double xVal, double yVal, double x2 = 0.0, double y2 = 0.0) override;
    void getCoords() const override;
    void setColor(const string& newColor) override;
    string getColor() const override;
    void show() const override;
};

class Line : public Point {
protected:
    double x2;
    double y2;

public:
    Line(double x1 = 0.0, double y1 = 0.0, double endX = 1.0, double endY = 1.0);

    void setCoords(double x1, double y1, double endX = 0.0, double endY = 0.0) override;
    void getCoords() const override;
    void setColor(const string& newColor) override;
    string getColor() const override;
    void show() const override;
};

class ColoredLine : public Line {
private:
    string color;

public:
    ColoredLine(double x1 = 0.0, double y1 = 0.0, double endX = 1.0, double endY = 1.0, const string& col = "Синий");

    void setColor(const string& newColor) override;
    string getColor() const override;
    void show() const override;
};

class PolyLine : public Line {
private:
    double x3;
    double y3;
    string color;

public:
    PolyLine(double x1 = 0.0, double y1 = 0.0, double x2Val = 1.0, double y2Val = 0.0, double x3Val = 0.0, double y3Val = 1.0, const string& col = "Красный");

    void setPolyCoords(double x1, double y1, double x2Val, double y2Val, double x3Val, double y3Val);
    void setCoords(double x1, double y1, double x2Val = 0.0, double y2Val = 0.0) override;
    void getCoords() const override;
    void setColor(const string& newColor) override;
    string getColor() const override;
    void show() const override;
};

class Picture {
private:
    Point** items;
    int capacity;
    int count;

public:
    Picture(int cap = 20);
    ~Picture();

    void addItem(Point* obj);
    void showAll() const;
    int getCount() const;
};

#endif