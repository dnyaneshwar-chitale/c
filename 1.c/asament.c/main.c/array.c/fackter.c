#include<stdio.h>


int main(){

  int n,i,fact =1;
  
  printf("enter the namber");
  scanf("%d",&n);
  i = 1;i<=n;i++

  for(i=n;i>=1;i--)
  {
    fact = fact *i;
  }

  printf("facktar  %d is %d",n,fact);
}