#include<stdio.h>
#include<stdio.h>


int main(){

    // int *p;
    // int i;
    // p = (int *)malloc(5 * sizeof(int));
    // printf("Enter the element:");

    // for(i=0;i<5;i++)
    // {
    //     scanf("%d",&p[i]);

    // }
    // printf("The elements");
    // for(i=0;i<5;i++)
    // {
    //    printf("%d",p[i]);
    // }


    
    int *p;
    int i;
    p = (int *)calloc(5, sizeof(int));
    printf("Enter the element:");

    for(i=0;i<5;i++)
    {
        scanf("%d",&p[i]);

    }
    printf("The elements");
    for(i=0;i<5;i++)
    {
       printf("%d",p[i]);
    }
    return 0;
}
