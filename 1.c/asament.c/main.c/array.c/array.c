#include <stdio.h>

int main()
{
    int a[5]={1,2,3,4,5};
    int i;
    // printf("a[3] =%d" ,a[3]);


    for (i=0;i<5;i++)

    {
printf(" a[%d] =  %d \n" ,i,a[i]);
    }
    for ( i=0;i<5;i++)
    {
        printf  (" a[%d] = %d \n" ,i,&a[i]);
    }

    return 0;
    
}
