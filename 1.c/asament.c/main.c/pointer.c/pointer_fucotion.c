#include<stdio.h>


// void swap(int a, int b)

// {
//     int temp;
//     temp = a;
//     b =temp;


// }

// int main(){
//     int a = 5, b = 10;
//     printf("Befor swapping a =%d b = %d",a,b);
//     swap(a,b);
//       printf("aftor  swapping a =%d b = %d",a,b);
//       return 0;
// }





// void swap(int *p1, int *p2)
// {
//     int temp;
//     temp = *p1;
//     *p1 = *p2;
//     *p2 = temp;
// }

// int main() {
//     int a = 5, b = 10;
//     printf("Before swapping a = %d b = %d\n", a, b);
//     swap(&a, &b); 
//     printf("After swapping a = %d b = %d\n", a, b);
//     return 0;
// }





void number(int *p)
 {
    if (*p > 0) 
    {
        printf("%d is a positive number.\n", *p);
    } 
    else if (*p <0) 
    {
        printf("%d is a negative number.\n", *p);
    } 
}


void swap(int *p1, int *p2)
 {
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}


int main() {
    int a = 7;
    int b = -4;

    printf("Before swap: a = %d b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap: a = %d b = %d\n", a, b);

    printf("Checking a:\n");
    number(&a);

    printf("Checking b:\n");
    number(&b);

    return 0;       


}












