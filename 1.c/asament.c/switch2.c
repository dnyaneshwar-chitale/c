#include <stdio.h>

int main()
{
    int mark;
    printf("enter the mark");
  scanf("%d",&mark);


  switch (mark)
  {
  case 91 ... 100:
          printf("grade:O");
    break;
  
     case 81 ... 90:
     printf("grade:A");
     break;

     case 71 ... 80:
     printf("grade:B");
     break;

     case 61 ... 70:
     printf("grade:C");
     break;

     case 51 ... 60:
     printf("grade:D");
     break;

     case 41 ... 50:
     printf("grade:E");

     default:
     printf("failed");
  
  }

  
  }

