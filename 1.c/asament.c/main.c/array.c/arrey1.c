#include <stdio.h>

int main()
{
    char a[5] = {'a', 'b', 'c', 'd', 'e'};
       int  i;

    for (i = 0; i < 5; i++)
    {
        printf("a[%d] = %d \n", i, a[i]);  
    }

    
    for (i = 0; i < 5; i++)
    {
        printf(" a[%d] = %d \n", i, 1&a[i]); 
    }

    return 0;
}
