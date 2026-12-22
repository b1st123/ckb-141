#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Вычисляет среднее арифметическое двух чисел
 * @param x первое число
 * @param y второе число
 * @return Рассчитанное значение
 */
double getHalfSum(const double x, const double y);

/**
 * @brief Вычисляет удвоенное произведение двух чисел
 * @param x первое число
 * @param y второе число
 * @return Рассчитанное значение
 */
double getDoubleProduct(const double x, const double y);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите x:\n");
    double x = getDouble();
    printf("Введите y:\n");
    double y = getDouble();

    if (fabs(x - y) < DBL_EPSILON)
    {
        printf("Ошибка: числа должны быть не равны друг другу");
        exit(1);
    }

    const double halfSum = getHalfSum(x, y);
    const double doubleProduct = getDoubleProduct(x, y);

    if (x < y)
    {
        x = halfSum;
        y = doubleProduct;
    }
    else
    {
        y = halfSum;
        x = doubleProduct;
    }

    printf("x = %f\ny = %f\n", x, y);
    return 0;
}

double getDouble()
{
    double value = 0.0;
    if (scanf("%lf", &value) != 1)
    {
        printf("Ошибка");
        exit(1);
    }
    return value;
}

double getHalfSum(const double x, const double y)
{
    return (x + y) / 2;
}

double getDoubleProduct(const double x, const double y)
{
    return 2 * x * y;
}
