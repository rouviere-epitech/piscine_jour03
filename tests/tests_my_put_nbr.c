/*
** EPITECH PROJECT, 2025
** my_print_comb.c
** File description:
** Displays in ascending order, all the numbers composed by three different
** digits numbers.
*/
#include <unistd.h>
void my_putchar(char c)
{
    write(1, &c, 1);
}
int my_put_nbr(int nb);

int main()
{
    my_put_nbr(42);
    my_put_nbr(0);
    my_putchar(-2147483647);
    my_putchar(-2147483648);
    my_putchar(2147483648);
    return 0;
}
