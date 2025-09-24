/*
** EPITECH PROJECT, 2025
** my_print_digits.c
** File description:
** Beginning with a, displays the digits in ascending order,
** on a single line.
*/
#include <stdio.h>
#include <unistd.h>
void my_putchar(char c);

int my_print_digits(void)
{
    int compteur;

    for (compteur = 48; compteur < 58; compteur = compteur + 1)
        my_putchar(compteur);
    my_putchar('\n');
    return 0;
}
