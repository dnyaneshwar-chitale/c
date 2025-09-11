#include <stdio.h>

int main()
{
       char menu;
    printf("enter the menu: ");
  scanf("%c",&menu);
    switch (menu)
    {
    case 'p':
      
       printf("Pizza");
        
        break;

        case 'T':
        
        printf("tae");
        break;

        case 'B':
        printf("Burger");
        break;

        case 'S':
        printf("Sandwich");
        break;


      case'C':
      printf("Coffe");
      break;

         default:
             printf("invalid input");

        
    }
}