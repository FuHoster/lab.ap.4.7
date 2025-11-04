// Lab_04_7_variant12.cpp
// Романчук Артем
// Обчислення arctg(x) через ряд Тейлора
// Варіант 12

#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double x, eps;
    cout << "Enter x (< -1) and e: ";
    cin >> x >> eps;

    if (x >= -1) {
        cout << "Error! X must be lower than -1." << endl;
        return 0;
    }

    double a = 1 / x;   // перший член ряду
    double S = a;       // сума ряду
    int n = 1;          // лічильник членів ряду

    while (fabs(a) >= eps) {
        a *= (-1) * (2.0 * n - 1) / ((2.0 * n + 1) * x * x);
        S += a;
        n++;
    }
    double result = -M_PI / 2 + S;

    cout << fixed << setprecision(10);
    cout << "Result arctg(x) = " << result << endl;
    cout << "check atan(x): " << atan(x) << endl;
    cout << "Count of n: " << n << endl;

    return 0;
}
