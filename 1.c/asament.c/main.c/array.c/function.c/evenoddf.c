#include<stdio.h>

void evenodd( int n) {

   
  
    if(n % 2 == 0)
        printf("%d is even\n", n);
    else
        printf("%d is odd\n", n);
}
int main()
 {
    int i;
    for(i = 1; i <= 10; i++)
    
     {
        evenodd(i);
    }
    return 0;
}


