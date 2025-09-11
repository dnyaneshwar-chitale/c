#include <stdio.h>


int greatest(int a, int b, int c) 
{
    if(a >= b && a >= c)

     
        
    else if(b >= a && b >= c)
      
    else

     return 0;

}

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    int max = greatest(a, b, c);
    printf("The greatest number is: %d\n", max);
}