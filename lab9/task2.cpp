
#include <cmath>
#include <print>
#include <cstdlib>
#include <ctime>

/*
Обчислити матрицю Y:
y[i][j] = sin²(x[i] + alpha[j]).

X складається з 6 випадкових елементів.
Alpha змінюється від 5 до 23 з кроком 1.5.
*/

int main()
{
    using namespace std;

    constexpr int rows = 6;
    constexpr double alpha_start = 5.0;
    constexpr double alpha_end = 23.0;
    constexpr double d_alpha = 1.5;
    constexpr int cols = (int)((alpha_end - alpha_start) / d_alpha) + 1;

    double x[rows];
    double alpha[cols];
    double Y[rows][cols];

    srand((unsigned)time(nullptr));

    for (int i = 0; i < rows; ++i)
    {
        x[i] = (rand() % 200 - 100) / 10.0;
    }

    for (int j = 0; j < cols; ++j)
    {
        alpha[j] = alpha_start + j * d_alpha;
    }

    for (int i = 0; i < rows; ++i)
    {
        for (int j = 0; j < cols; ++j)
        {
            const double s = sin(x[i] + alpha[j]);
            Y[i][j] = s * s;
        }
    }

    println("Лабораторна робота №9. Завдання 2 (Варіант 14)");

    print("X / A |");
    for (int j = 0; j < cols; ++j)
    {
        print("{:>7.1f}", alpha[j]);
    }

    println("\n{:-<{}}", "", 7 + cols * 7);

    for (int i = 0; i < rows; ++i)
    {
        print("{:>5.2f} |", x[i]);

        for (int j = 0; j < cols; ++j)
        {
            print("{:>7.4f}", Y[i][j]);
        }

        println("");
    }

    return 0;
}
