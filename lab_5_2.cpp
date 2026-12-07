// Лабораторна робота № 5.2
// Обчислення суми ряду Тейлора за допомогою функцій
// Варіант 23: e^(x^2) = SUM x^(2n) / n!, |x| < inf
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void S(const double x, const double eps, int& n, double& s);
void A(const double x, const int n, double& a);

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp  = "; cin >> xp;
    cout << "xk  = "; cin >> xk;
    cout << "dx  = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    if (dx <= 0)
    {
        cout << "Error: dx must be > 0" << endl;
        return 1;
    }

    cout << fixed;
    cout << "-----------------------------------------------------" << endl;
    cout << "|" << setw(5) << "x" << "      |"
        << setw(10) << "exp(x^2)" << "   |"
        << setw(7) << "S" << "       |"
        << setw(5) << "n" << "   |" << endl;
    cout << "-----------------------------------------------------" << endl;

    x = xp;
    while (x <= xk + 1e-9)            // допуск на похибку накопичення x += dx
    {
        S(x, eps, n, s);

        cout << "|" << setw(7) << setprecision(2) << x << "   |"
            << setw(10) << setprecision(5)
            << exp(x * x) << "   |"
            << setw(10) << setprecision(5) << s << "   |"
            << setw(5) << n << "   |" << endl;

        x += dx;
    }
    cout << "-----------------------------------------------------" << endl;

    return 0;
}

// Сума ряду: s = a0 + a1 + ... , де a0 = 1. Підсумовування триває,
// доки модуль останнього доданка не стане меншим за eps.
void S(const double x, const double eps, int& n, double& s)
{
    n = 0;
    double a = 1;             // перший доданок a0 = 1
    s = a;
    do {
        n++;
        A(x, n, a);           // a(n) = a(n-1) * R(n)
        s += a;
    } while (abs(a) >= eps);
}

// Рекурентне обчислення наступного доданка:
// a(n) = a(n-1) * R,  R = x^2 / n
void A(const double x, const int n, double& a)
{
    double R = (x * x) / n;
    a *= R;
}