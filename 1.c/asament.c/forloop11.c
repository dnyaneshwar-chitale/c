#include <stdio.h>

int main()
{
    int i,j,row=7,n;
    for (i = 1; i<=7; i++) 
    {  n=1;
        for (j = 1; j <= row-i+1; j++) 
        { 
            printf("%d",n);
             n++;
        }
        printf("\n"); 
    }


    return 0; 
}