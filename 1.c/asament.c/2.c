#include <stdio.h>

int main() {
    float f, c;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    c = (f - 32) * 5 / 9;
    printf("%f Fahrenheit is equal to %f Celsius\n", f, c);

    return 0;
}

