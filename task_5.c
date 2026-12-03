#include <stdio.h>
#include <math.h>

int main() {
double a, b, c;
double discriminant;
double x1, x2;

printf("Enter values of a, b, and c: ");
scanf("%lf %lf %lf", &a, &b, &c);

// Calculate the discriminant
discriminant = b * b - 4 * a * c;

// Calculate both roots
x1 = (-b + sqrt(discriminant)) / (2 * a);
x2 = (-b - sqrt(discriminant)) / (2 * a);
printf("Root x1 = %.2f\n", x1);
printf("Root x2 = %.2f\n", x2);
return 0;
}