#include<stdio.h>

//  int square(int n)
//  {
//     return n*n;
//  }


// int main ()
// {
//     int n;
//     printf("Enter the value of n :");
//     scanf("%d",&n);
//      int s = square(n);
//      printf("square =%d ",s);
//     return 0;
// }



// function with no arguments and no return value//

// void square() {
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);
//     printf("square = %d\n", n * n);
// }

// int main()
//  {
//     square();
//     return 0;
// }









void square(int n) 
{
    printf("square = %d\n", n * n);
}

int main()  
{
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    square(n); 
    return 0;
}