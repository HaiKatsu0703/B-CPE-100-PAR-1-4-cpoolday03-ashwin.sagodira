/*
** EPITECH PROJECT, 2020
** my_print_alpha
** File description:
** task 01
*/

#include <stdio.h>

int my_print_alpha(void)
{
    char letter ;
    letter = 'a';
    while (letter < 'z')
    {
        putchar (letter);
        letter ++;
    }
     putchar (letter);
}
