#include <stdio.h>

int main()
{
    int number;
    printf("Enter your number :");
    scanf("%d",&number);

    if(number>=0) 
    {
       
       printf("You are positive.\n");
    }

    else
    {
         printf("You are  negative.\n");
    }
   
     return 0;
    
}