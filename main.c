/*
** EPITECH PROJECT, 2025
** main.c
** File description:
** Main file
*/
#include <stdio.h>
#include <unistd.h>
int my_putchar(int n);
int my_print_alpha(void);
int my_print_revalpha(void);
int my_print_digits(void);
int my_isneg(int n);

int main(void)
{
    my_print_alpha();
    my_print_revalpha();
    my_print_digits();
    my_putchar(my_isneg(3));
}
