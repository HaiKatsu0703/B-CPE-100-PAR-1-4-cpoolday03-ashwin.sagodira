/*
** EPITECH PROJECT, 2020
** my_print_digits
** File description:
** 
*/
#include <stdio.h>
int my_print_digits(void)
{
    char (nb);
    nb = '0';
    while (nb <= '9')
    {
        putchar (nb);
        nb ++;
    }
}
/*
int main(void)
{
    my_print_digits();
    return(0);
/*        }
    
