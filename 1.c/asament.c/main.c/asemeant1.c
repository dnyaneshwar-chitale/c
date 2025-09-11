#include <stdio.h>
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
//         return 0;
//     }
// }






    
// int main(){
//     int i;
//     for ( i = 1; i <=100 ; i++)
//     {
//         printf("%d" ,i);
//     }
    
  
// }
   

//     int i;
//     for ( i = 100; i >= 1 ; i--)
//     {
//         printf(" %d" ,i);
//     }

//     char i;
//     for ( i = 'A'; i <= 'Z'; i++)
//     {
//         printf(" %c" ,i);
//     }
    


//     char i;
//     for ( i = 'Z'; i >= 'A'; i--)
//     {
//         printf(" %c" ,i);
//     }







//     int i=0;
//     printf("Even namber\n:");
//     while (i<=100)
//     {
//         if(i%2==0)
//         {
//             printf("%d",i);
//         }
//         i++;
//     }








    

//     return 0;
    


        
 

// int main() {
//     int i = 1;
//     printf("Odd numbers:\n");
//     while (i <= 100) {
//         if (i % 2 != 0) {
//             printf("%d ", i);
//         }
//         i++;
//     }
//     return 0;
// }
    
   














// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

//     int main()  
//     srand(time(0)); 
//     int number = rand() % 100 + 1; 
//     int attempt = 1;
//     int n;

//     do {

//         printf("Enter the number: ");
//         scanf("%d", &n);
//         printf("Your guess is %d\n",n);
    

//         if (n == number) {  
//             printf("The number is correct... You won in attempt %d!\n", attempt);
//         } else if (n < number) {
//             printf("Your guess is too low.\n");
//         } else {
//             printf("Your guess is too high.\n");  
//         }

//         attempt++;
//     } while (n != number);








// int main()

//  int i;
// {
   
//     for(i = 1; i <= 100; i++)
//     {
//         if(i % 5 == 0 && i % 10 != 0)
//         {
//             printf("%d\n", i);
//         }
//     }
// }



















//  int main(){
//  {
//     int numbers[10];
//     int i, sum = 0;
//     float average;

//     printf("Enter 10 numbers:\n");

//     for (i = 0; i < 10; i++)
//      {
//         printf("Number %d: ", i + 1);
//         scanf("%d", &numbers[i]);
//         sum += numbers[i];
//     }

//     printf("Sum = %d\n", sum);
//     printf("Average = %.2f\n", average);

//     return 0;
// }
//  }



//  int main ()
//  {

//     int i,j,row;
//     printf("enter the vaue of row:");
//     scanf("%d",&row);
//     for(i=1;i<=row;i++)
//     {
//         for(j=1;j<=i*2-1;j++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
  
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
//     }}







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









// int main(){
//     int n,i,flag =1;
//     printf("Enter the number");
//     scanf("%d",&n);


//     if(n==0||n==1){
//         flag = 0 ;

//     }
//     else{
//         for(i=2;i<n/2;i++)
//         {

        

//         if(n%i== 0)
//         {
//             flag =0;
//             break;
//         }
//     }
// }
//  if(flag == 1)
//  {
//     printf("%d is a prime number",n);

//  }
//    else
//  {
//     printf("%d is a  not  prime number",n);
//  }
//  return 0;

// }







// int main() {
//     int month;
//     printf("Enter month number : ");
//     scanf("%d", &month);

//     switch(month) {
//         case 1:  printf("January\n"); break;
//         case 2:  printf("February\n"); break;
//         case 3:  printf("March\n"); break;
//         case 4:  printf("April\n"); break;
//         case 5:  printf("May\n"); break;
//         case 6:  printf("June\n"); break;
//         case 7:  printf("July\n"); break;
//         case 8:  printf("August\n"); break;
//         case 9:  printf("September\n"); break;
//         case 10: printf("October\n"); break;
//         case 11: printf("November\n"); break;
//         case 12: printf("December\n"); break;
//         default: printf("Invalid month number!\n");
//     }

//     return 0;
// }




// int main() {
//     int n, i;
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);

//     int arr[n];
//     printf("Enter %d elements:\n", n);

//     for(i = 0; i < n; i++) 
//     {
//         scanf("%d", &arr[i]);
//     }

//     int max = arr[0];
//     int min = arr[0];

//     for(i = 1; i < n; i++) 
//     {
//         if(arr[i] > max)
//             max = arr[i];
//         if(arr[i] < min)
//             min = arr[i];
//     }

//     printf("Maximum element: %d\n", max);
//     printf("Minimum element: %d\n", min);

//     return 0;
// }







// int main() {
//     int i, j, Prime;

//     printf("Prime numbers between 1 and 100:\n");

//     for(i = 2; i <= 100; i++)
//      {
//         Prime = 1; 
//         for(j = 2; j <= i / 2; j++) 
//         {
//             if(i % j == 0)
//              {
//                 Prime = 0; 
                
//             }
//         }
//         if(Prime)
//             printf("%d ", i);
//     }

//     printf("\n");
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
//     int a, b, c, d, max;
//     printf("Enter four numbers: ");
//     scanf("%d %d %d %d", &a, &b, &c, &d);

//     if(a>=max)
//     {
//         printf("%d ismaximum number ",a);
//     }
//      if(b>=max)
//     {
//         printf("%d ismaximum number ",b);
//     }
//      if(c>=max)
//     {
//         printf("%d ismaximum number ",c);
//     }
//      if(d>=max)
//     {
//         printf("%d ismaximum number ",d);
//     }

//     printf("The maximum number is:%d\n", max);

//     return 0;
// }



// int main() {
//     int i = 2;
//     printf("Even numbers:\n");
   
//     while(i <= 100)
//      {
//         printf("%d ", i);
//         i += 2;
//     }
//     printf("\n");
//     return 0;
// }




//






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




// int main() {
//     int i, j, n, num = 1;
//     printf("Enter the number : ");
//     scanf("%d", &n);

//     for(i = 1; i <= n; i++) 
//     {
//         for(j = 1; j <= i; j++) 
//         {
//             printf("%d ", num);
//             num++;
//         }
//         printf("\n");
//     }

//     return 0;
// }




// int main() {
//     int i, j, n;
//     printf("Enter the number : ");
//     scanf("%d", &n);

//     for(i = 1; i <= n; i++) 
//     {
//         for(j = 1; j <= i; j++)
//          {
//             printf("%d", i);
//         }
//         printf("\n");
//     }

//     return 0;
// }




// int main() {
//     int n, i;
//     printf("Enter the number: ");
//     scanf("%d", &n);

//     printf("Number  Cube\n");
//     for(i = 1; i <= n; i++)
//      {
//         printf("%d      %d\n", i, i*i*i);
//     }

//     return 0;
// }




// int main() {
//     int n, i;
//     printf("Enter an number: ");
//     scanf("%d", &n);

//     printf(" table for %d:\n", n);
//     for(i = 1; i <= 10; i++) 
//     {
//         printf("%d x %d = %d\n", n, i, n * i);
//     }

//     return 0;
// }



//  int main() {
//     int  i,n, sum=0 ;   
//     printf("Enter the numbers \n: ");
//         scanf("%d", &n);

//     for (i = 0; i <=n; i++)
//      {
       
//         sum+=i ;
//     }
//     printf(" %d\n", sum);  
//     return 0;
// }






// int main(){
//     int n,revers_sum=0;
//     printf("enter the number")
//     scanf("%d",&n);
//     while (n!=0)
//     {
//           revers_sum= revers_num*10 + n%10 
//           n=n/10;


//     }
    
//     printf("revers_sum %d",revers_sum);

//     return 0;

// }






// int main(){
//     int n,revers_num=0;
//     printf("enter the number")
//     scanf("%d",&n);

//    do
//    {
//           revers_num= revers_num*10+n%10

//    } while (n!=0);
   

//    printf("revers_num",revers_num);

// }




