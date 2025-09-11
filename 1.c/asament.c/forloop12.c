#include <stdio.h>

int main()
{
    int row=5,i,j,k;

    for ( i=1;i<=row; i++)
    {
       for (j=1;j<=i-1;j++)
       {
            printf(" ");

       }
       for (k=1;k<=row-i+1;k++)
       {
        printf("*");
       }
       printf("\n");
    }
    
     return 0;
}
