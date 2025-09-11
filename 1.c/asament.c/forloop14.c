#include <stdio.h>

int main()
 {
    int i, j,k, row = 5;

    for (i = 1; i <=row ; i++)
     {
        for (j = 1; j <= i-1; j++)
         {
            printf(" ");
        }

        for (k = 1; k<=row*2-2*i+1; k++)
         {
            printf("*");
        }

        printf("\n");
    }
    
    return 0;
}


// *********
//  *******
//   *****                                   
//    ***
//     *