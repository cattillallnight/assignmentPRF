#include <stdio.h>

#define PI 3.141593

int main() {
    double r;
    printf("Please enter the radius of the circle: ");
        scanf("%lf", &r);

    if (r <= 0) {
    printf("The radius must be a positive number!\n");
    return 1;

    }

    double perimeter = 2 * PI * r;
    double area = PI * r * r;

    printf("The perimeter of the circle is %.6lf\n", perimeter);
    printf("The area      of the circle is %.6lf\n", area);

    return 0;

    }
