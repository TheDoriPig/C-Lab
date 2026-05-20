#include <stdio.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

double f(double x) {
    return sin(2.0 * x) + 3.0;
}

double exact_integral(double a, double b) {
    return 3.0 * M_PI;
}

double trapezoidal(double a, double b, int n, double h) {
    double sum = 0.0;
    for (int i = 1; i < n; i++) {
        double x_i = a + i * h;
        sum += f(x_i);
    }
    return h * ((f(a) + f(b)) / 2.0 + sum);
}

int main() {
    // Исходные данные для Варианта 15
    double a = 0.0;    // Левая граница отрезка
    double b = M_PI;   // Правая граница отрезка (pi)
    int n = 100;       // Количество разбиений по заданию

    // Шаг интегрирования
    double h = (b - a) / n;

    // Вычисление точного значения
    double exact = exact_integral(a, b);

    // Вычисление численных значений методами
    double res_trap = trapezoidal(a, b, n, h);

    // Расчет абсолютных погрешностей: Delta = |I_точный - I_численный|
    double delta_trap = fabs(exact - res_trap);

    // Вывод результатов на экран
    printf("==================================================\n");
    printf(" Численное интегрирование. Вариант 15\n");
    printf(" Функция: sin(2x) + 3 на отрезке [0, pi]\n");
    printf(" Количество разбиений (n): %d, Шаг (h): %.5f\n", n, h);
    printf("==================================================\n");
    printf("Точное значение (Ньютон-Лейбниц): %.8f\n\n", exact);

    printf("   Метод трапеций:\n");
    printf("   Результат:    %.8f\n", res_trap);
    printf("   Погрешность:  %.8e\n\n", delta_trap);

    return 0;
}