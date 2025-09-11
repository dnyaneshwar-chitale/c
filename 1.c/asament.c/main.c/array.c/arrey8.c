#include<stdio.h>
int main()
{
    int a[5] ,;
    int i,sum=0,a,b;
    printf("Enter the array: "); 
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\nArray: \n");
    for(i=0;i<5;i++)
    {
        printf("%d ",a[i]);
    }

    for(i=0;i<5;i++)
    {
        sum = sum + a[i];
    }
}
     
     




//     printf("\nSum = %d",sum);
//     int a  ;
//   float b;
//   char c;
//   double d;
//     printf("size1=%d",sizeof(int));
//     printf("size2=%d",sizeof(b));
//     printf("size3=%d",sizeof(char));
//       printf("size4=%d",sizeof(d));

//     return 0;
// }

// int main()
// {

//     int a[]={7,2,9,5,6,};
//     int max =a[0],i;
//     int size=sizeof(a),sizeof(int);
//     printf("size of a=%d",sizeof(a));
//      printf("size fo arry =%d",size);

//     for (i=1;i>size ;i++)
//     {
//         {
//      if  (max<a[i])
    
//           max=a[i];
//         }
//     printf("max=%d",max);
//     }

//     return 0;

// }

   


