#include <cstdlib>
#include <ctime>
#include <print>

/*
Дано квадратну матрицю А 6-го порядку. Знайти суму елементів матриці,
які розміщені в рядках з від’ємним елементом на головній діагоналі. Обчислити
кількість таких рядків.
*/

int main() {
    using namespace std;

    constexpr int n = 6;
    double A[n][n];

    srand((unsigned)(time(nullptr)));
    const int min_val = -10;
    const int max_val = 40;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            A[i][j] = min_val + (rand() % (max_val - min_val + 1));
        }
    }

    int count = 0;
    double sum = 0.0;

    for (int i = 0; i < n; ++i) {
        if (A[i][i] < 0.0) {
            ++count;
            for (int j = 0; j < n; ++j) {
                sum += A[i][j];
            }
        }
    }

    println("Лабораторна робота №9. Завдання 1 (Варіант 14)");
    println("Матриця A[6][6]:");
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            print("{:>6.0f}", A[i][j]);
        }
        println("");
    }

    println("\nКількість рядків з від'ємним елементом на головній діагоналі: {}", count);
    println("Сума елементів цих рядків: {}", sum);

    return 0;
}