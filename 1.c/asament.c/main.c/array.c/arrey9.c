#include<stdio.h>


 int main()
 {
     int a[5];
    int i=;
         printf(" Enter the array\n");

     for (i=0;i<5;i++)
     {
         scanf(" %d",&a[i]);
    }

    printf("\n = %d");

  for (i=0;i<5;i++)
     {
             printf("%d",a[i]); 
                }
    return 0;

            }

   





// int main()
//  {
//      float a[5];
//     int i;
//          printf("%f\n");

//      for (i=0;i<5;i++)
//      {
//          scanf(" %f",&a[i]);
//     }

//     printf("\n = %f");

//   for (i=0;i<5;i++)
//      {
//              printf("%f",a[i]); 
//                 }
//     return 0;



   

// }



// int main()
//  {
//      char a['a'];
//     int i;
//          printf("%f\n");

//      for (i=0;i<5;i++)
//      {
//          scanf("  %c",&a[i]);
//     }

//     printf("\n =  %c");

//   for (i=0;i<5;i++)
//      {
//              printf(" %c",a[i]); 
//                 }
//     return 0;



   

// }


// int main()
//  {
//      double a[5];
//     int i;
//          printf("%lf\n");


//      for (i=0;i<5;i++)
//      {
//          scanf("  %lf",&a[i]);
//     }

//     printf("\n =  %lf");

//   for (i=0;i<5;i++)
//      {
//              printf(" %lf",a[i]); 
//                 }
//     return 0;



   

// }



// int main(){
//     int a[5]={1,2,3,4,5,};
//     int b[5];
//     int i;

//     for(i=0;i<5;i++)
//     {

//         b[i]=a[i];
//     }

//      for(i=0;i<5;i++)
//      {
//         printf("\n %d",b[i] );
//      }

    
//     return 0;
// }


// int main()
// {
//  int a[5]={1,2,3,4,5};
//  int b [5]={1,2,3,4,5,};
//  int i,smu[5];

 

//  for (( i=a; i<5;i++))
//  {
//     sum[i]=a[i]+b[i]
//  }
 

//  for( i=0; i<5;i++)
//  {
//     printf("%d"[i]);
//  }
 
//     {
//         printf("sum=%d");
//     }
 

 





// }


// int main(){

// int a [5]{1,2,3,4,5}
//  int b[5]={1,2,3,4,5}
//  int i;
//   sum [5];
//   for (i=0;i<5;i++)
//   {
//        sum[i]=a[i]+b[i];
//   }
//   printf("array");
//   for (i=0;i<5;i++);
//   {
//  printf("%d",sum,[i]);
//   }
  
  

// }



// #include <stdio.h>

// int main()
// {
//     int a[5] = {1, 2, 3, 4, 5}; 
//     int i, size = 5, temp;

  
//     {
//         printf("%d ", a[i]);
//     }

//     for (i = 0; i < size / 2; i++)
//     {
//         temp = a[i];
//         a[i] = a[size - 1 - i]; 
//         a[size - 1 - i] = temp;
//     }

//     printf("\n:%d ");
    
//     for (i = 0; i < size; i++)
//     {
//         printf("%d ", a[i]);
//     }

//     return 0;
// }



// int main() {
//     int a[5][2];
//     int i, j;

//     printf("Enter the array elements:\n");

//     for (i = 0; i < 5; i++) {
//         for (j = 0; j < 2; j++) {  
//             scanf("%d", &a[i][j]); 
//         }
//     }

//     printf("The array is:\n");

//     for (i = 0; i < 5; i++) {
//         for (j = 0; j < 2; j++) {
//             printf("%d ", a[i][j]);
//         }
//         printf("\n"); 
//     }







    

//     int main ()
// {
//     int i,j,row;
//     printf("enter the vaue of row:");
//     scanf("%d",&row);
//     for(i=1;i<=row;i++)
//     {
//         for(j=1;j<=i;j++)
//         {
//             printf("*");
//         }
//     }
//     printf("\n");
//     return 0;
// }
    






// int main()
// {
//     int i, j,k, row;
//     printf("Enter the value of row: ");
//     scanf("%d", &row);

//     for (i = 1; i <= row; i++)
//     {
        
//         for (j = 1; j <= 2*(row-i); j++)
//         {
//             printf(" ");
//         }
        
//         for (k = 1; k <=i*2-1; k++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }

//     return 0;
// }

 




 








    
// #include <stdio.h>

// int main() {
//     int i, j, k, row;
//     printf("Enter the value of row: ");
//     scanf("%d", &row);

//     // Upper part of diamond
//     for (i = 1; i <= row; i++) {
//         for (j = 1; j <= row - i; j++) {
//             printf(" ");
//         }
//         for (k = 1; k <= 2 * i - 1; k++) {
//             printf("*");
//         }
//         printf("\n");
//     }

   

  
//     // Lower part of diamond