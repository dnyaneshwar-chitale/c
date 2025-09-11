#include<stdio.h>
int main()
{
    float a[5];
    int i;
    printf("Enter the array: ");
    for(i=0;i<5;i++)
    {
        scanf("%f",&a[i]);
    }
    printf("\nArray: \n");
    for(i=0;i<5;i++)
    {
        printf("%f ",a[i]);
    }
    return 0;
}
