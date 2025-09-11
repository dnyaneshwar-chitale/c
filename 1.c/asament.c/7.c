#include <stdio.h>

int main()
{

     int n;
    printf("Enter your year :");
    scanf("%d",&n);

    if(n%4==0) 
    {
       
       printf("%d is a leap year.\n",n);
    }

    else
    {
         printf("%d is a not leap  year .\n",n);
    }
   
     return 0;
}