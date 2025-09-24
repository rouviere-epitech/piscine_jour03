/*
** EPITECH PROJECT, 2025
** my_print_revalpha.c
** File description:
** Beginning with z, displays the lowercase alphabet in descending order,
** on a single line.
*/
#include <stdio.h>
#include <unistd.h>
void my_putchar(char c);

int my_print_revalpha(void)
{
    int compteur;

    for (compteur = 122; compteur > 96; compteur = compteur - 1)
        my_putchar(compteur);
    my_putchar('\n');
    return 0;
}
