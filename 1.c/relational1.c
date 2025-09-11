#include<stdio.h>
int main()
{
   int a = 15, b=18, c=20, d= 25;

printf("Result = %d", (a>b)||(c<d) );
printf("\nResult = %d",(c<d)||(a<b));
printf("\nResult = %d", (a<b)|| (c>d)); 
printf("\nResult = %d", (a=c)||(b>d));
printf("\nResult = %d", (a>=d)||(c>=b));
printf("\nResult = %d",(a<=c)||(b<=d));

return 0;
}