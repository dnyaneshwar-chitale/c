#include <stdio.h>

int main()
{
    char  a[5] = {'a', 'b', 'c', 'd', 'e'};
     char  b[5] = {'f', 'g', 'h', 'i', 'j'};
    int i, k;

    for (i = 0; i < 5; i++)
    {
        printf("a[%c] = %c \n", i, a[i]);
    }

    for (k = 0; k < 5; k++)
    {
        printf("b[%c] = %c \n", k, b[k]);
    }

    
   

    return 0;
}
