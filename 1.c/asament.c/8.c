#include <stdio.h>

int main()
 {

//      int a, b,c;
//      printf("Enter the namber: ");
//           scanf(" %d",&a,b,c);
   
//      return 0;
// }

   int a,b,c;
    printf("Enter the numbers: ");
    scanf("%d%d%d",&a,&b,&c);
//     printf("a = %d b = %d c = %d",a,b,c);

     if((a>b)&&(a>c))
     {
          printf("%d is a greatest number",a);
     }
     else if((b>a)&&(b>c))
     {
          printf("%d is a greatest number",b);
     }
     else
     {
          printf("%d is a greatest number",c);
     }
     
     return 0;
}