#include <stdio.h>

int main()
{
    int i, a;
    printf("Enter the number: ");
    scanf("%d", &a);

    printf("Even numbers :\n", a);

    for (i = 2; i <= a; i +=2)  
    {
        printf("%d ", i);
    }

    return 0;
}
