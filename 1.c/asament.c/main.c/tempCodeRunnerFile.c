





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


 int main (){
{
    int i,j,row;
    printf("enter the vaue of row:");
    scanf("%d",&row);
    for(i=1;i<=row;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
  
    return 0;
}
}