#include <stdio.h>

// int main()
// {
//     int i;
//     for ( i = 1; i <=100 ; i++)
//     {
//         printf("%d" ,i);
//     }
    
//     return 0;
// }

// int main()
// {
//     int i;
//     for ( i = 10; i >= 100 ; i--)
//     {
//         printf(" %d" ,i);
//     }
    
//     return 0;
// }












// int main() {
//     int n, i, sum;
//     printf("Enter the number : ");
//     scanf("%d", &n);

//     printf("%d natural numbers :\n", n);
//     for(i = 1; i <= n; i++)
//      {
//         printf("%d ", i);
//          sum +=i;
//     }
//     printf("\nSum = %d\n", sum);
  
//     return 0;
// }





// int main() {
//     int numbers;
//     int i, sum ;
//     float avg;
 

//     printf("Enter numbers:\n");
//     for(i = 0; i < 10; i++)
//      {
        
//         scanf("%d", &numbers);
//         sum += numbers;
//     }

//          avg = sum / 10.0;

//     printf("Sum = %d\n", sum);
//     printf("Average = %.2f\n", avg);

//     return 0;
// }









// int main()
// {
//     int i, j,k, row;
//     printf("Enter the value of row: ");
//     scanf("%d", &row);

//     for (i=1; i<=row; i++)
//     {
//         for (j = 1; j <= i * 2 - 1; j++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }  
//                return 0;
//             }











            
// int main()
// {
//     int i, j,k, row;
//     printf("Enter the value of row: ");
//     scanf("%d", &row);

//     for (i = 1; i <= row; i++)
//     {
        
//         for (j = 1; j <= i*2-2; j++)
//         {
//             printf(" ");
//         }
        
//         for (k = 1; k <=2*(row-i)+1; k++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }

//     return 0;
// }



// int main() {
//     int i, j, n = 5; 

//     for(i = 1; i <= n; i++)
//      {
//         for(j = 1; j <= i; j++)
//          {
//             printf("%d", j);
//         }
//         printf("\n");
//     }

//     return 0;
// }

  




// int main() {
//     int i, j, n, k = 1;
//     printf("Enter the  rows: ");
//     scanf("%d", &n);

//     for(i = 1; i <= n; i++)
//      {
//         for(j = 1; j <= i; j++) 
//         {
//             printf("%d ",k);
//             k++;
//         }
//         printf("\n");
//     }

//     return 0;
// }




// int main() {
//     int i, j, k, row;
//     printf("Enter the value of row: ");
//     scanf("%d", &row);

   
//     for (i = 1; i <= row; i++)
//      {
//         for (j = 1; j <= row - i; j++)
//          {
//             printf(" ");
//         }
//         for (k = 1; k <= 2 * i - 1; k++) 
//         {
//             printf("*");
//         }
//         printf("\n");
//     }

// }


//  int main() {
//     int i, j, k, row;
//     printf("Enter the value of row: ");
//     scanf("%d", &row);

//     for (i = 1; i <= row; i++)
//     {
        
//         for (j=1;j<=i-1; j++)
//         {
//             printf(" ");
//         }
       
//         for (k = 1; k <= 2 * (row - i + 1) - 1; k++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }

    
// }









// int main ()
// {
//     int i, j, row;
//     printf("enter the  row: ");
//     scanf("%d", &row);
//     for(i = 1; i <= row; i++)
//     {
//         for(j = 1; j <= 2*i - 1; j++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }




// int main(){
//     int row,i,j,k;
//     printf("Enter the value of row: ");
//     scanf("%d", &row);
//     for(i = 1; i <= row; i++)
//     {
//         for(j = 1; j <= row - i; j++)
//         {
//             printf(" ");
//         }
//         for(k=1; k<=i;k++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
// }







int main(){
    int row, i, j, k;
    printf("Enter the value of row: ");
    scanf("%d", &row);
    for(i = row; i >= 1; i--)
    { 
        for(j = 1; j <= row - i; j++)
        {
            printf(" ");
        }
        for(k = 1; k <= i; k++)
        {
            printf("*");
        }
        printf("\n");
    }
   
}




   