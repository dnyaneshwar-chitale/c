#include<stdio.h>
int main()
{
    char a['A'];
    int i;
    printf("Enter the array: ");
    for(i=0;i<'A';i++)
    {
        scanf(" %c",&a[i]);
    }
    printf("\nArray: \n");
    for(i=0;i<'A';i++)
    {
        printf(" %c ",a[i]);
    }
    return 0;
}
