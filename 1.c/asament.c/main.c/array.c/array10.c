#include <stdio.h>
int main()
{
    //   int a[7]={1,2,3,4,5,6,7};
    //     int i;
    //     printf("the array:\n");

    // for (i = 0; i < 7; i++)
    // {
    //     printf("a[%d] = %d \n", i, a[i]);  
    // }
    // printf("the address:\n");
    // for (i = 0; i < 7; i++)
    // {
    //     printf(" a[%d] = %d \n", i, &a[i]); 
    // }



    // char a[7]={'a','b','c','d','e','f','g'};
    // int i;
    // printf("the array:\n");
    // for(i=0;i<7;i++)
    // {
    //     printf("a[%d] = %c \n", i, a[i]);  
    // }
    // printf("the address:\n");
    // for(i=0;i<7;i++)
    // {
    //     printf(" a[%c]=%d \n",i, &a[i]);
    // }





    // double a[5]={1.28,2.92,3.29,4.23,5.29};
    // int  i;


    for (i=0;i<5;i++)  
    {
     printf(" a[%d] =%d\n" ,i,a[i]);
    }
    printf("the address:\n");
    for ( i=0;i<5;i++)
    {
        printf  (" a[%d] = %lf \n" ,i,&a[i]);
    }


    float a[5] = {1.48, 2.62, 3.99, 4.43, 5.89};
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("a[%d] = %f\n", i, a[i]);
    }
    printf("the address:\n");
    for (i = 0; i < 5; i++)
    {
        printf("a[%d] = %d\n", i,&a[i]);
    }
    
   



  


    
    return 0;
}
