#include<stdio.h>

int main(){

int a [3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
int even[3][3];
int odd[3][3];
int i,j;
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        if(a[i][j] % 2 == 0)
        {
            even[i][j] = a[i][j];
            odd[i][j] = 0; 
        }
        else
        {
            odd[i][j] = a[i][j];
            even[i][j] = 0;
      
      
        }

    }

}

printf("original array:\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf("%d ", a[i][j]);
    }
    printf("\n");

}

printf("even array:\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf("%d ", even[i][j]);
    }
    printf("\n");
}

printf("odd array:\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf("%d ", odd[i][j]);
    }
    printf("\n");
}

    return 0;
}