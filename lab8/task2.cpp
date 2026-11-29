#include <cmath>
#include <print>

/*
Задано дійсне число x=1.38№, (де № – номер варіанту) і цілі числа m=5 і n=5.
Елементи векторів визначаються за наступними формулами, обчислити суму,
різницю і скалярний добуток двох векторів:
*/

int main()
{
#ifdef _WIN32
    system("chcp 65001");
#endif

    using namespace std;

    const int n = 5;
    const double x = 1.38 + 14.0;
    double a[n];

    for (size_t idx = 0; idx < n; ++idx)
    {
        const double i = (double)(idx + 1);
        a[idx] = pow(log(x + pow(i, 0.3)), 2) / (i * i + i + 3.0) - pow(i, x / 4.0);
    }

    println("Елементи вектора A:");
    for (size_t idx = 0; idx < n; ++idx)
    {
        println("  a[{}] (i={}) = {:.6g}", idx, idx + 1, a[idx]);
    }

    double sum = 0.0;
    int count = 0;

    for (size_t idx = 0; idx < n; ++idx)
    {
        const int math_i = idx + 1;
        if (math_i % 2 != 0 && a[idx] > 0.0)
        {
            sum += a[idx];
            ++count;
        }
    }

    println("\nКількість додатних невідзначених елементів: {}", count);
    if (count > 0)
    {
        println("Сума: {:.6g}", sum);
        println("Середнє арифметичне: {:.6g}", sum / count);
    }
    else
    {
        println("Додатних елементів серед невідзначених немає.");
    }

    return 0;
}