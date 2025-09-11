#include<stdio.h>
#include<stdio.h>


int main(){
    int *p;
    int i;
    p = (int *)malloc(5 * sizeof(int));
    printf("Enter the element:");

    for(i=5;i<7;i++)
    {
        scanf("%d",&p[i]);

    }
    printf("The elements");
    for(i=0;i<5;i++)
    {
       printf("%d",p[i]);
    }


    p=realloc(p,7 * sizeof(int));
    return 0;
}
