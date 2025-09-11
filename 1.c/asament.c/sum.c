#include <stdio.h>
int main(){
   int a=0 ,b=1,temp;

   for ( i=1;i<100;i++)
   {
     printf("%d",a);
      temp=a;
      a=b;
      b=b+temp;
      
    
   };
 
   
   return 0;



}
   




    
 


    // int num = 0;

    // printf("Even numbers  :\n");
    // while (num <= 100) {
    //     printf("%d ", num);
    //     num += 2;
    // }
    // printf("\n");


      //  int num = 1;
      //     printf("Odd numbers :\n");
      //      while (num <= 100) {
      //      printf("%d ", num);
      //      num += 2;
      //      }

      //    printf("\n");

    //    int num = 0;

    // printf(" Numbers :\n");
    // while (num <= 10) {
    //     printf("%d ", num);
    //     num++;
    // }

    // printf("\n Numbers :\n");
    // num = 10;
    // while (num >= 0) {
    //     printf("%d ", num);
    //     num--;
    // }

    // printf("\n");

    return 0;
    
}