// Лабораторна робота № 5.4
// Обчислення сум та добутків за допомогою рекурсії
// Варіант 23:  SUM_{i=3..N} ( cos(i/2) + sin(2i) ) / ( 1 + sin(cos(i)) )
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double term(const int i);                                    // доданок суми
double S0(const int K, const int N);                         // ітерація
double S1(const int K, const int N, const int i, double t);  // спуск, i--
double S2(const int K, const int N, const int i, double t);  // спуск, i++
double S3(const int K, const int N, const int i);            // підйом, i--
double S4(const int K, const int N, const int i);            // підйом, i++

int main()
{
    const int K = 3;            // нижня межа суми
    int N;

    cout << "N = "; cin >> N;

    if (N < K)
    {
        cout << "Error: N must be >= " << K << endl;
        return 1;
    }

    cout << fixed << setprecision(10);
    cout << "(iter)         S0 = " << S0(K, N) << endl;
    cout << "(down, i--)    S1 = " << S1(K, N, N, 0) << endl;
    cout << "(down, i++)    S2 = " << S2(K, N, K, 0) << endl;
    cout << "(up,   i--)    S3 = " << S3(K, N, N) << endl;
    cout << "(up,   i++)    S4 = " << S4(K, N, K) << endl;

    return 0;
}

// доданок суми:
double term(const int i)
{
    return (cos(i / 2.0) + sin(2.0 * i)) / (1 + sin(cos(1.0 * i)));
}

// 5) ітераційний спосіб (для контролю правильності)
double S0(const int K, const int N)
{
    double s = 0;
    for (int i = K; i <= N; i++)
        s += term(i);
    return s;
}

// 1) обчислення на рекурсивному спуску, параметр i сападає (від N до K)
double S1(const int K, const int N, const int i, double t)
{
    if (i < K)
        return t;
    t = t + term(i);                
    return S1(K, N, i - 1, t);
}

// 2) обчислення на рекурсивному спуску, параметр i зрозтає (від K до N)
double S2(const int K, const int N, const int i, double t)
{
    if (i > N)
        return t;
    t = t + term(i);                
    return S2(K, N, i + 1, t);
}

// 3) обчислення на рекурсивному підйомі, параметр i спадає (від N до K)
double S3(const int K, const int N, const int i)
{
    if (i < K)
        return 0;
    return term(i) + S3(K, N, i - 1);   
}

// 4) обчислення на рекурсивному підйомі, параметр i зрозтає (від K до N)
double S4(const int K, const int N, const int i)
{
    if (i > N)
        return 0;
    return term(i) + S4(K, N, i + 1);   
}
