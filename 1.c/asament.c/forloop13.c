// #include <stdio.h>

// int main()
// {
//     int row=5,i,j,k;

//     for (i=1;i<=row;i++)
//     {
//         for ( j=1;j<=row+i;j++)
//         {
//             printf(" ");
//         }
//         for ( k=1;k<=i;k--)
//         {
//             printf("*");
//         }
    
//         printf("\n");
//     }
    
//      return 0;
// }








  #include <stdio.h>
   int main()
   {
    int a[]= { 3,7,5,2,9};
    int i,j,target=7,index1,index2;
    int size=sizeof(a)/sizeof(a[0]);

    for(i=0; i<size;i++)
    {
        for(j=i+1;j<size;j++)
        {
            if(a[i]+a[i]==target)
            {
                index1 = i;
                  index2 = j;
                  break;

            
            }
        }
    }

    printf("index1 =%d ,index2 =%d ",index1,index2);
   }