#include <cmath>
#include <print>
#include <string>

/*
Задано дійсне число x=1.38+№, (де № – номер варіанту) і цілі числа m=5 і
n=5. Елементи векторів визначаються за наступними формулами, обчислити
суму, різницю і скалярний добуток двох векторів:
*/

int main()
{
#ifdef _WIN32
    system("chcp 65001");
#endif

    using namespace std;

    const int n = 5;
    const double x = 1.38 + 14.0;
    double a[n], b[n], suma[n], riznycya[n];
    double skal_dobytok = 0.0;

    for (size_t idx = 0; idx < n; ++idx)
    {
        const double i = (double)(idx + 1);

        a[idx] = pow(log(x + pow(i, 0.3)), 2) / (i * i + i + 3.0) - pow(i, x / 4.0);

        b[idx] = pow(log(pow(2.0 + i, i / 5.0)), 2) / (i * i + x / i - 3.0);

        suma[idx]     = a[idx] + b[idx];
        riznycya[idx] = a[idx] - b[idx];
        skal_dobytok += a[idx] * b[idx];
    }

    println("Лабораторна робота №8. Завдання 1 (Варіант 14)");
    println("x = {}\n", x);
    println("{:<14}{:<14}{:<14}{:<14}", "Вектор A", "Вектор B", "Сума A+B", "Різниця A-B");
    println("{}", string(56, '-'));

    for (size_t idx = 0; idx < n; ++idx)
    {
        println("{:<14.6g}{:<14.6g}{:<14.6g}{:<14.6g}", a[idx], b[idx], suma[idx], riznycya[idx]);
    }

    println("\nСкалярний добуток: {:.6g}", skal_dobytok);
    return 0;
}