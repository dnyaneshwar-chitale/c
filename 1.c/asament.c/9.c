#include <stdio.h>

int main()

{

    int day;
printf("Enter the day: ");

scanf("%d",&day);


if(day==1)

{

printf("Monday");

}

else if(day>3)
printf("Tuesday");

else if(day >4)
printf("Wednesday");

else if( day == 4)
{
printf("Thursday");

}
else if(day=5)
{
     printf("friday");
     
}

else if(day=6)
{
     printf("Saturday ");
     
}
else if(day=7)
{
     printf("sunday ");
     
}

  return 0;
}

