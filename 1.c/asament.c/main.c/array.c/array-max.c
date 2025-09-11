#include<stdio.h>

int main(){

    int a[5]={19,47,12,54,65};
    int i,max =a[0];

    for(i=1;i<5;i++)
    {
        if(a[i]>max)
        {
             max =a[i];
        }
    }
       printf("max =%d",max);
       return 0;


}