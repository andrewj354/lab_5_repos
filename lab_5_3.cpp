// Лабораторна робота № 5.3
// Функції, що містять розгалуження та цикли з рекурентними співвідношеннями
// Варіант 23: j(1 + k + j(k)) + j^2(1 + k^2)
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

// Прототип допоміжної функції
double j(const double x);

int main()
{
    double kp, kk;
    int n;

    cout << "kp = "; cin >> kp;
    cout << "kk = "; cin >> kk;
    cout << "n  = "; cin >> n;

    if (n <= 0)
    {
        cout << "Error: n must be > 0" << endl;
        return 1;
    }

    double dk = (kk - kp) / n;       // крок табуляції

    cout << fixed;
    cout << "-----------------------------" << endl;
    cout << "|" << setw(8) << "k" << "   |"
        << setw(12) << "value" << "   |" << endl;
    cout << "-----------------------------" << endl;

    for (int i = 0; i <= n; i++)
    {
        double k = kp + i * dk;
        // Обчислення значення виразу за Варіантом 23
        double f = j(1 + k + j(k)) + pow(j(k), 2) * (1 + k * k);

        cout << "|" << setw(8) << setprecision(3) << k << "   |"
            << setw(12) << setprecision(6) << f << "   |" << endl;
    }
    cout << "-----------------------------" << endl;

    return 0;
}

// j(x) = (cos x + e^(-|x|)) / (cos x^2 + 1),               |x| >= 1
// j(x) = SUM_{i=0..5} x^(2i+1) / (2i+1)!,                  |x| <  1
double j(const double x)
{
    if (abs(x) >= 1)
    {
        return (cos(x) + exp(-abs(x))) / (cos(x * x) + 1);
    }
    else
    {
        double S = x;            // перший доданок (при i = 0): a0 = x / 1! = x
        double a = x;
        int i = 0;
        do {
            i++;
            // Рекурентний зв'язок для елементів суми: a(i) = a(i-1) * x^2 / ((2i)*(2i+1))
            double R = (x * x) / ((2.0 * i) * (2.0 * i + 1.0));
            a *= R;
            S += a;
        } while (i < 5);
        return S;
    }
}