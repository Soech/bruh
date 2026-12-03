#include "basement.h"

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Picture picture(20);

    int initialCount = inputInt("Сколько объектов хотите добавить? (1-10): ");
    while (initialCount < 1 || initialCount > 10) {
        cout << "Ошибка! Введите число от 1 до 10." << endl;
        initialCount = inputInt("Сколько объектов хотите добавить сразу? (1-10): ");
    }

    for (int i = 0; i < initialCount; i++) {
        cout << "\n--- Объект №" << i + 1 << " ---" << endl;
        cout << "1 - Цветная точка (ColoredPoint)" << endl;
        cout << "2 - Линия (Line)" << endl;
        cout << "3 - Цветная линия (ColoredLine)" << endl;
        cout << "4 - Многоугольник (PolyLine)" << endl;

        int type = inputInt("Выберите тип (1-4): ");
        while (type < 1 || type > 4) {
            cout << "Ошибка! Выберите пункт от 1 до 4." << endl;
            type = inputInt("Выберите тип (1-4): ");
        }

        if (type == 1) {
            double xVal = inputDouble("Введите X: ");
            double yVal = inputDouble("Введите Y: ");
            string col = inputString("Введите цвет: ");
            picture.addItem(new ColoredPoint(xVal, yVal, col));
        } else if (type == 2) {
            double x1 = inputDouble("Введите X начала: ");
            double y1 = inputDouble("Введите Y начала: ");
            double x2 = inputDouble("Введите X конца: ");
            double y2 = inputDouble("Введите Y конца: ");
            picture.addItem(new Line(x1, y1, x2, y2));
        } else if (type == 3) {
            double x1 = inputDouble("Введите X начала: ");
            double y1 = inputDouble("Введите Y начала: ");
            double x2 = inputDouble("Введите X конца: ");
            double y2 = inputDouble("Введите Y конца: ");
            string col = inputString("Введите цвет: ");
            picture.addItem(new ColoredLine(x1, y1, x2, y2, col));
        } else if (type == 4) {
            double x1 = inputDouble("Введите X1: ");
            double y1 = inputDouble("Введите Y1: ");
            double x2 = inputDouble("Введите X2: ");
            double y2 = inputDouble("Введите Y2: ");
            double x3 = inputDouble("Введите X3: ");
            double y3 = inputDouble("Введите Y3: ");
            string col = inputString("Введите цвет: ");
            picture.addItem(new PolyLine(x1, y1, x2, y2, x3, y3, col));
        }
    }

    picture.showAll();

    while (true) {
        cout << "\n=== МЕНЮ ===" << endl;
        cout << "1 - Показать все объекты" << endl;
        cout << "2 - Добавить еще один объект" << endl;
        cout << "0 - Выход" << endl;

        int cmd = inputInt("Ваш выбор (0-2): ");
        if (cmd == 0) {
            break;
        } else if (cmd == 1) {
            picture.showAll();
        } else if (cmd == 2) {
            if (picture.getCount() >= 20) {
                cout << "Достигнут лимит объектов (20)." << endl;
                continue;
            }
            cout << "1 - Цветная точка" << endl;
            cout << "2 - Линия" << endl;
            cout << "3 - Цветная линия" << endl;
            cout << "4 - Многоугольник" << endl;
            int type = inputInt("Выберите тип (1-4): ");
            while (type < 1 || type > 4) {
                cout << "Ошибка! Выберите пункт от 1 до 4." << endl;
                type = inputInt("Выберите тип (1-4): ");
            }
            if (type == 1) {
                double xVal = inputDouble("Введите X: ");
                double yVal = inputDouble("Введите Y: ");
                string col = inputString("Введите цвет: ");
                picture.addItem(new ColoredPoint(xVal, yVal, col));
            } else if (type == 2) {
                double x1 = inputDouble("Введите X начала: ");
                double y1 = inputDouble("Введите Y начала: ");
                double x2 = inputDouble("Введите X конца: ");
                double y2 = inputDouble("Введите Y конца: ");
                picture.addItem(new Line(x1, y1, x2, y2));
            } else if (type == 3) {
                double x1 = inputDouble("Введите X начала: ");
                double y1 = inputDouble("Введите Y начала: ");
                double x2 = inputDouble("Введите X конца: ");
                double y2 = inputDouble("Введите Y конца: ");
                string col = inputString("Введите цвет: ");
                picture.addItem(new ColoredLine(x1, y1, x2, y2, col));
            } else if (type == 4) {
                double x1 = inputDouble("Введите X1: ");
                double y1 = inputDouble("Введите Y1: ");
                double x2 = inputDouble("Введите X2: ");
                double y2 = inputDouble("Введите Y2: ");
                double x3 = inputDouble("Введите X3: ");
                double y3 = inputDouble("Введите Y3: ");
                string col = inputString("Введите цвет: ");
                picture.addItem(new PolyLine(x1, y1, x2, y2, x3, y3, col));
            }
        } else {
            cout << "Ошибка! Выберите 0, 1 или 2." << endl;
        }
    }

    return 0;
}