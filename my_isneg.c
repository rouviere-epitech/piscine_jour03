/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
char n = 'N';
char p = 'P';
void my_putchar(char c); 

int my_isneg(int n)
{
    if (n >= 0)
        printf(n);
    else
        printf(p);
    printf('\n');
    return (0);
}
