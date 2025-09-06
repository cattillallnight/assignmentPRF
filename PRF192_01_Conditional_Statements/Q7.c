#include <stdio.h>
#include <math.h>

int main()
{
    double p, a, b, c;
    printf("Please enter the first  edge of triangle: ");
    scanf("%lf", &a);
    printf("Please enter the second edge of triangle: ");
    scanf("%lf", &b);
    printf("Please enter the third  edge of triangle: ");
    scanf("%lf", &c);

    if ( a <= 0 || b <= 0 || c <= 0){
        printf("These three numbers must be a positive number!");
    }
    else if (a + b <= c || a + c <= b || b + c <= a) {
    printf("These three numbers do not make a triangle!\n");
    }
    else{
         p = (a+b+c)/2;
    double area = sqrt(p*(p-a)*(p-b)*(p-c));
        printf("The perimeter of the triangle is %.0lf\n", a + b + c);
        printf("The area      of the triangle is %.6lf", area);
    }

    return 0;
}
