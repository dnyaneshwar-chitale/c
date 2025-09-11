#include<stdio.h>

int main() {
   
int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
int i,j, sum = 0;

for(i = 0; i < 3; i++) {
    for(j = 0; j < 3; j++)
     {
        if(i < j) { 
            sum += a[i][j];
           }
       }
  }


printf("uper diagonal sum: %d\n", sum);
for(i = 0; i < 3; i++) 
 {
    for(j = 0; j < 3; j++)
     {
        if(i < j) { 
            printf("%d ", a[i][j]);
        }
     }

    printf("\n");




}





    // int a[3][3] = { {1, 2, 3},{4, 5, 6},{7, 8, 9}};
    // int i, j, sum = 0;

   
    // for(i = 0; i < 3; i++) {
    //     for(j = 0; j < 3; j++) {
    //         if(i > j) { 
    //             sum += a[i][j];
    //         }
    //     }
    // }

    // printf("Lower diagonal sum: %d\n", sum);

 
    // for(i = 0; i < 3; i++) {
    //     for(j = 0; j < 3; j++) {
    //         if(i > j) { 
    //             printf("%d ", a[i][j]);
    //         } 
    //     }
    //     printf("\n");
    // }

  
    
   return 0;
}