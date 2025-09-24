/*
** EPITECH PROJECT, 2025
** my_print_comb.c
** File description:
** Displays in ascending order, all the numbers composed by three different
** digits numbers.
*/
#include <stdio.h>
#include <unistd.h>
void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_print_comb(void)
{
    int nbr_1 = 0;
    int nbr_2 = 0;
    int nbr_3 = 0;
    for (nbr_1=0; nbr_1==7; nbr_1+1)
            my_putchar(nbr_1);
        for (nbr_2 = 0; nbr_2 ==8; nbr_2 + 1)
            my_putchar(nbr_2);
            for (nbr_3 = 0; nbr_3  == 9; nbr_3 +1)
                my_putchar(nbr_3);
}

int main(void)
{
    my_print_comb();
}
