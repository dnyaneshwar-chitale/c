#include<stdio.h>
int main()
{
   int a = 10, b=15, c=20, d= 25;

printf("Result = %d", (a>b)&&(c>d) );
printf("\nResult = %d", (c<d)&&(b>a));
printf("\nResult = %d",  (a>b)&&(c<d) ); 
printf("\nResult = %d",  (a<c)&&(b>c));
printf("\nResult = %d", (a>=d)&&(b>=d));
printf("\nResult = %d",(a<=c)&&(b<=d));

return 0;
}