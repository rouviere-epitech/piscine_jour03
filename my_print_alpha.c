/*
** EPITECH PROJECT, 2025
** my_print_alpha.c
** File description:
** Beginning with a, displays the lowercase alphabet in ascending order,
** on a single line.
*/
#include <stdio.h>
#include <unistd.h>
void my_putchar(char c);

int my_print_alpha(void)
{
    int compteur;

    for (compteur = 97; compteur < 123; compteur = compteur + 1)
        my_putchar(compteur);
    my_putchar('\n');
    return 0;
}
