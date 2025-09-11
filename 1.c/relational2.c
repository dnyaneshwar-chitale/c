#include<stdio.h>
int main()
{
   int a = 8, b=10, c=20, d= 25;

printf("Result = %d",  !(a>b) ); 
printf("\nResult = %d", !(c<d));
printf("\nResult = %d", ! (a==b));                                                                                                                                                                                                                                                                                            
printf("\nResult = %d", ! (a=c));
printf("\nResult = %d", !(a>=d));
printf(" \nResult = %d",!(a<=c) );

return 0;
}