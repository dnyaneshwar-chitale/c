#include<stdio.h>

void printf_array(int a[], int size) 
{
    int i;
    for(i = 0; i < size; i++)
     {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main (int a[], int size) 
{
    int i, max = a[0];
    for(i = 1; i < size; i++)
     {
        if(a[i] > max)
            max = a[i];
    }

    int main() {
    int a[4] = {7, 11, 8, 9};
    int b[5] = {1, 2, 3, 4, 5};

    int size = sizeof(a) / sizeof(a[0]);
    int size1 = sizeof(b) / sizeof(b[0]);

    printf_array(a, size);
    printf_array(b, size1);
 
    return 0;
}


  

    return 0;
}