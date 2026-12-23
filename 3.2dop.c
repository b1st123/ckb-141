#include <stdlib.h>
#include <stdio.h>
/**
 * @brief Считывает целое число с клавиатуры
 * @return Считанное значение
 */
int getInt();
/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите N - количество чисел:\n");
    int n = getInt();
    if (n <= 0)
    {
        printf("Ошибка");
        exit(1);
    }
    printf("Введите K - заданное число:\n");
    int k = getInt();
    printf("Введите %d чисел:\n", n);
    int x;
    int allLess = 1;
    int beginning = 1;
    int end = n;
    int step = 1;
    for (int i = beginning; i <= end; i += step)
    {
        x = getInt();
        if (x >= k)
        {
            allLess = 0;
        }
    }
    if (allLess)
    {
        printf("Да, все числа меньше %d\n", k);
    }
    else
    {
        printf("Нет, не все числа меньше %d\n", k);
    }
    return 0;
}
int getInt()
{
    int value = 0;
    if (scanf("%d", &value) != 1)
    {
        printf("Ошибка");
        exit(1);
    }
    return value;
}
