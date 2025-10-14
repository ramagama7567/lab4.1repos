// Lab_04_1.cpp
// Ксенжик Сергій
// Лабораторна робота № 4.1
// Цикли
// Варіант 11
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int k, N, i;
    double S;

    cout << "k = "; cin >> k;
    cout << "N = "; cin >> N;

    // 1) Цикл while
    S = 0;
    i = k;
    while (i <= N)
    {
        S += (1 + sqrt(1 + i * i)) / (i * i);
        i++;
    }
    cout << "while: " << S << endl;

    // 2) Цикл do...while
    S = 0;
    i = k;
    do {
        S += (1 + sqrt(1 + i * i)) / (i * i);
        i++;
    } while (i <= N);
    cout << "do...while: " << S << endl;

    // 3) Цикл for зі збільшенням
    S = 0;
    for (i = k; i <= N; i++)
    {
        S += (1 + sqrt(1 + i * i)) / (i * i);
    }
    cout << "for ++: " << S << endl;

    // 4) Цикл for зі зменшенням
    S = 0;
    for (i = N; i >= k; i--)
    {
        S += (1 + sqrt(1 + i * i)) / (i * i);
    }
    cout << "for --: " << S << endl;

    return 0;
}
