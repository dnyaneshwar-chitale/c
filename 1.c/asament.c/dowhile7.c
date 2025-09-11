#include <stdio.h>

int main()
{
     int a;
    
    
    printf("Enter a number: ");
    scanf("%d", & a);
    

    if (a=7&& a% 2==0) 
    {
        printf(" is a divisible",a);
    } else {
        printf("  is a NOT divisible .\n", a);
    }
    
      return 0;
}
