#include "basement.h"

int main() {
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);

int count = inputInt("Сколько пар хотите проверить сразу? (1-5): ", 1, 5);
for (int i = 0; i < count; i++) {
cout << "\n--- Запрос №" << i + 1 << " ---";
addPairByChoice();
}

while (true) {
cout << "\n=== МЕНЮ ===" << endl;
cout << "1 - Проверить еще одну пару" << endl;
cout << "0 - Выход" << endl;

int cmd = inputInt("Ваш выбор (0-1): ", 0, 1);
if (cmd == 0) {
break;
}
addPairByChoice();
}

return 0;
}