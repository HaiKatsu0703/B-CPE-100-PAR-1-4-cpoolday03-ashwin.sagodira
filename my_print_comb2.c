/*
** EPITECH PROJECT, 2020
** my_print_comb2
** File description:
** task06
*/
#include <stdio.h>

int my_print_comb2(void)
{
    int a, b, c;
    char x, y, z;
    c =  0;
        {
            for ( a = 0; b = 0; c++)
            {
                if (c >= 9)
                        {
                            b = + 1;
                        }
                if (b >= 9)
                        {
                            a = + 1;
                        }
                char x = a + '0';
                putchar(x);
                char y = b + '0';
                putchar(y);
                char z = c + '0';
                putchar(z);
            }
        }
}              
int main(void)
{
    my_print_comb2();
    putchar('\n');
    return(0);
}
    
        
        
