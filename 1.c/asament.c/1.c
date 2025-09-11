#include <stdio.h>

int main() {
    float p, r, t, si;

    printf("Enter the Principal amount : ");
    scanf("%f", &p);
    printf("Enter the Rate of  (r): ");
    scanf("%f", &r);
    printf("Enter the Time  (t) : ");
    scanf("%f", &t);
    si = (p * r * t) / 100;
    printf(" Enter The (SI) is: %.2f\n", si);

      return  0;
}