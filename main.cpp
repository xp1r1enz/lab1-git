// Лабораторная работа N 1( ОПИ 8). Вариант 14.
// Выполнил: Зырянов Р. А.
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

const double PI = 3.14159265358979;

// Объём шара радиуса r
double sphereVolume(double r) {
    return 4.0 / 3.0 * PI * r * r * r;
}

// Площадь поверхности шара радиуса r
double sphereSurface(double r) {
    return 4 * PI * r * r;
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);   // чтобы русский текст читался
#endif
    int choice;
    double r;

    do {
	cout << "\n*** Калькулятор шара. Вариант 14 ***\n";
        cout << "1. Объём\n";
        cout << "2. Площадь поверхности\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        if (!(cin >> choice)) break;

        switch (choice) {
        case 1:
            cout << "Введите радиус r, см:";
            cin >> r;
            if (r < 0)
                cout << "Ошибка: радиус не может быть отрицательным.\n";
            else
                cout << "Объём = " << sphereVolume(r) << "см^3\n";
            break;
        case 2:
            cout << "Введите радиус r, см:";
            cin >> r;
            if (r < 0)
                cout << "Ошибка: радиус не может быть отрицательным.\n";
            else
                cout << "Площадь поверхности = " << sphereSurface(r) << "см^3\n";
            break;
        case 0:
            cout << "Программа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

привет привет
// изменено на втором компьютере. вариант 14