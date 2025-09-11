#include <stdio.h>

int main()

{

    char Menu;
printf("Enter the menu: ");
scanf("%c",&Menu);


  if(Menu=='P')
{

printf("Pizza");

}
else if(Menu=='B')
{
printf("Burger");
}
else if(Menu=='T')
{
printf("Tea");
}

else if( Menu== 'S')
{
printf("Sandwich ");

}
else if(Menu=='T')
{
     printf(" Tea ");
     
}

else if(Menu=='C')
{
     printf("Coffee");
     
}
   else
{
     printf(" invalid menu");
}
  return 0;
}

