#include <stdio.h>
#include <locale.h>
void main() 
{
    setlocale(LC_CTYPE, "RUS");
    int a, b;

    printf("Введите два целых числа: ");
    scanf("%d %d", &a, &b);

    if (b == 0) 
    {
        printf("Нет\n");
        printf("Ошибка: деление на ноль!\n");
    }
    else if (a % b == 0) 
    {
        printf("Да\n");
    }
    else 
    {
        printf("Нет\n");
    }
}