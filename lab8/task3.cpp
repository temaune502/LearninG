#include <cmath>
#include <print>

/*
Відповідно до номера варіанту потрібно розробити програму, яка б давала змогу сортувати елементи масиву А (з завдання №1)
за спаданням
*/
int main() {
    #ifdef _WIN32
        system("chcp 65001");
    #endif

    using namespace std;

    const int n = 5;
    const double x = 1.38 + 14.0;
    double a[n];

    for (size_t idx = 0; idx < n; ++idx) {
        const double i = (double)(idx + 1);
        a[idx] = pow(log(x + pow(i, 0.3)), 2) / (i * i + i + 3.0) - pow(i, x / 4.0);
    }

    println("Початковий вектор A:");
    for (size_t idx = 0; idx < n; ++idx) {
        println("  a[{}] = {:.6g}", idx, a[idx]);
    }

    for (size_t i = 0; i < n - 1; ++i) {
        for (size_t j = i + 1; j < n; ++j) {
            if (a[i] < a[j]) {
                const double temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    println("\nВідсортований за спаданням вектор A:");
    for (size_t idx = 0; idx < n; ++idx) {
        println("  a[{}] = {:.6g}", idx, a[idx]);
    }

    return 0;
}