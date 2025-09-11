#include<stdio.h>


void prime(int n)
{
    int flag = 0,i;
    for(i=2;i<n/2;i++)
    {
        if (n%i==0)
        {
            flag =1;
            break;
        }
        
    }
    if(flag ==0)
    {
        printf("%d is a prime number",n);

    }
    else 
    {
         printf("%d is not prime number",n);
    }
    
}
int main()
{
    int n;
    printf("enter the value of n:");
    scanf("%d",&n);
    prime(n);
}