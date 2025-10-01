// Lab_04_4.cpp
// Шур Андрія
// Лабораторна робота № 4.4
// Табуляція функції, заданої графіком
// Варіант 27
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double R;      // параметр R
    double X_p;    // початкове значення
    double X_k;    // кінцеве значення
    double dX;     // крок
    double y;      // результат

    cout << "R = "; cin >> R;
    cout << "X_p = "; cin >> X_p;
    cout << "X_k = "; cin >> X_k;
    cout << "dX = "; cin >> dX;

    cout << endl;
    cout << setw(10) << "x" << setw(20) << "y" << endl;
    cout << "----------------------------------" << endl;

    for (double x = X_p; x <= X_k; x += dX)
    {
        if (x <= -R)
            y = R;
        else if (x >= -R && x <= R)
            y = sqrt(R * R - x * x);
        else if (x > R && x <= 6)
            y = ((-3.0 - R) / (6.0 - R)) * (x - R) + R;
        else // x > 6
            y = x - 9;

        cout << setw(10) << fixed << setprecision(3) << x
             << setw(20) << fixed << setprecision(3) << y << endl;
    }

    return 0;
}
