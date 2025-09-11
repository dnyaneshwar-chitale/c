#include <stdio.h>

int main()
{
    int  a[5] = {1, 2, 3, 4, 5};
    int b[5] = {6, 7, 8, 9, 10};
    int i, k;

    for (i = 0; i < 5; i++)
    {
        printf("a[%d] = %d \n", i, a[i]);
    }

    for (k = 0; k < 5; k++)
    {
        printf("b[%d] = %d \n", k, b[k]);
    }

    // printf(" a: %d \n", a);
    // printf(" b: %d \n", b);

    return 0;
}
