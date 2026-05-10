#include <stdio.h>

int main() {
    // Declaring a float variable for the radius
    float radius = 5.5;
    // Declaring a double variable for the circumference
    double circumference;
    // Using a constant for PI, which is a double by default
    const double PI = 3.14159265;
    // The formula for circumference is 2 * PI * radius
    circumference = 2.0 * PI * radius;
    // We can control the number of decimal places with printf
    printf("Radius: %.2f\n", radius);
    printf("Circumference: %.4f\n", circumference);
    return 0;
}
