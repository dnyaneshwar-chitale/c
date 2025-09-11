#include <stdio.h>

int main()
{
    int marks;
   printf("Enter the mark: "); 
   scanf("%d",&marks);

  if((marks>=91)&&(marks<=100))
  {
   printf("grade:O");
  }
  else if((marks>=81)&&(marks<=90))
  {
   printf("grader:A");
  }

  else if((marks>=71)&&(marks<=80))
  {
   printf("grader;B");
  }

  else if ((marks>=61)&&(marks<=70))
  {
   printf("grader:C");
  }
  else if((marks>=51)&&(marks<=60))

{
   printf("grader:D");
}

else if((marks>=41)&&(marks<=50))
{
   printf(" grader:E ");
} 
 else 
    {
      printf("failed");
    }

  return 0;
}
