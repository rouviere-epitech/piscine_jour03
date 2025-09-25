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
   // write(1, &c, 1);
//}

int test(int c, int d, int u)
{
    if (c != 7 || d != 8 || u != 9) {
        my_putchar(',');
        my_putchar(' ');
    }
    return 0;
}

int condition(int c, int d)
{
    for (int u = 0; u <= 9; u++){
        if (c < d && d < u) {
            my_putchar(c + 48);
            my_putchar(d + 48);
            my_putchar(u + 48);
            test(c, d, u);
        }
    }
    return 0;
}

int my_print_combn(void)
{
    for (int c = 0; c <= 9; c++) {
        for (int d = 0; d <= 9; d++){
            condition(c, d);
        }
    }
    my_putchar('\n');
    return 0;
}

//int main(void)
//{
    //my_print_comb();
//}
