/*
** EPITECH PROJECT, 2025
** my_print_comb.c
** File description:
** Displays in ascending order, all the numbers composed by three different
** digits numbers.
*/
#include <unistd.h>
void my_putchar(char c);

//void my_putchar(char c)
//{
  //  write(1, &c, 1);
//}

int fonction_2(int a, int b, int c, int d)
{
    if (a * 10 + b < c * 10 + d) {
        my_putchar(a + 48);
        my_putchar(b + 48);
        my_putchar(' ');
        my_putchar(c + 48);
        my_putchar(d + 48);
        if (a != 9 || b != 8 || c != 9 || d != 9) {
            my_putchar(',');
            my_putchar(' ');
        }
    }
    return 0;
}

int fonction_1(int a, int b)
{
    for (int c = 0; c <= 9; c++) {
        for (int d = 1; d <= 9; d++) {
            fonction_2(a, b, c, d);
        }
    }
    return 0;
}

int my_print_comb2(void)
{
    for (int a = 0; a <= 9; a++) {
        for (int b = 0; b <= 9; b++) {
            fonction_1(a, b);
        }
    }
    my_putchar('\n');
    return 0;
}

//int main(void)
//{
  //  my_print_comb2();
//}
