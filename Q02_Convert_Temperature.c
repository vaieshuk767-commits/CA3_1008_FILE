#include <stdio.h>

int main(void) {
    double celsius;
    scanf("%lf", &celsius);

    double kelvin = celsius + 273.15;
    double fahrenheit = celsius * 1.8 + 32.0;

    printf("Kelvin: %.2f\n", kelvin);
    printf("Fahrenheit: %.2f\n", fahrenheit);
    return 0;
}
