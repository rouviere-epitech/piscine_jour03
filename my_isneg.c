/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
void my_putchar(char c);

int my_isneg(void)
{
    int compteur;

    for (compteur = 97; compteur < 123; compteur = compteur + 1)
        my_putchar(compteur);
    my_putchar('\n');
    return 0;
}
