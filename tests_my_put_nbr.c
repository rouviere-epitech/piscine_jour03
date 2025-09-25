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

int main(void)
{
    int my_put_nbr(int nb);
    my_put_nbr(42);
    my_put_nbr(0);
    my_put_nbr(-2147483647);
}
