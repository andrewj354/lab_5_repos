// Лабораторна робота № 5.5
// Рекурсивні функції
// Варіант 23:  b^p mod m  (алгоритм на основі двійкового розкладу показника p)
//   b^p = 1,                 якщо p = 0
//   b^p = (b^(p/2))^2,       якщо p парне
//   b^p = b * (b^(p/2))^2,   якщо p непарне
#include <iostream>

using namespace std;

long long PowMod(const long long b, const long long p, const long long m,
    const int level, int& depth);

int main()
{
    long long b, p, m;

    cout << "b = "; cin >> b;
    cout << "p = "; cin >> p;
    cout << "m = "; cin >> m;

    // m <= 3e9, щоб добуток двох залишків (< m) вміщувався в long long
    if (b < 0 || p < 0 || m <= 0 || m > 3000000000LL)
    {
        cout << "Error: need b >= 0, p >= 0, 0 < m <= 3000000000" << endl;
        return 1;
    }

    int depth = 0;                          // початкове значення глибини
    long long r = PowMod(b, p, m, 1, depth); // 1 - початкове значення level

    cout << "b^p mod m = " << r << endl;
    cout << "depth = " << depth << endl;    // глибина рекурсії

    return 0;
}

// Обчислює b^p mod m. Залишок береться на кожному кроці, тому числа
// не переповнюються. level - поточний рівень, depth - глибина рекурсії.
long long PowMod(const long long b, const long long p, const long long m,
    const int level, int& depth)
{
    if (level > depth)
        depth = level;
    cout << "level = " << level << "  p = " << p << endl;   // рівень рекурсії

    if (p == 0)
        return 1 % m;                       // умова закінчення: b^0 = 1

    long long h = PowMod(b, p / 2, m, level + 1, depth);    // b^(p/2) mod m
    long long r = h * h % m;                // (b^(p/2))^2 mod m  (підйом)
    if (p % 2 != 0)
        r = (b % m) * r % m;                // p непарне: ще множимо на b
    return r;
}
