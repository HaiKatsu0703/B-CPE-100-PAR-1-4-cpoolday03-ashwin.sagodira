/*
** EPITECH PROJECT, 2020
** my_print_comb
** File description:
** task05
*/

#include <stdio.h>

int my_print_comb(void)
{
    int a,b,c;
    char x,y,z;
    for (a = 0; a <= 9; a++)
    {
        for (b = a + 1; b <= 9; b++)
        {
            for (c = b + 1;c <= 9;  c++)
            {
               char  x = a + '0';
               putchar(x);
               char  y = b + '0';
                putchar(y);
               char z = c + '0';
               putchar(z);
                   if (a < 7) {
                       putchar(',');
                       putchar(' ');
                   }

            }
        }
    }
        putchar('\n');
}

int main(void)
{
    my_print_comb();
    return(0);
}
