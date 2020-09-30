/*
** EPITECH PROJECT, 2020
** my_print_alpha
** File description:
** 
*/
#include <stdio.h>
int my_print_alpha(void)
{
    char(letter);
    letter = 'a';
    while (letter <= 'z')
    {
        putchar (letter);
        letter  ++;
    }
    putchar(letter);
}
