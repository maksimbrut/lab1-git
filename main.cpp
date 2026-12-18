//Брютов Максим Андреевич вариант 2
// Изменение из второй копии(перед конфликтом push)
#include <iostream>
#include <cmath>
using namespace std;

// Площадь квадрата со стороной a
double squareArea(double a) {
    return a * a;
}
double squarePerimeter(double a) {
    return 4 * a;
}
double squareDiagonal(double a) {
    return a * sqrt(2);
}

int main() {
    int choice;
    double a;
    do {
        cout << "\n=== Калькулятор квадрата ===\n";
        cout << "1. Площадь\n";
        cout << "2. Периметр\n";
        cout << "3. Диагональ\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Площадь = " << squareArea(a) << "\n";
                break;
             case 2:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Периметр = " << squarePerimeter(a) << "\n";
                break;
            case 3:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Диагональ = " << squareDiagonal(a) << "\n";
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}