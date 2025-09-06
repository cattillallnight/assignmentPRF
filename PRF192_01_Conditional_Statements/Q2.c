#include <stdio.h>
#include <math.h>

int main()
{
    double n;
    printf("Please enter any number: ");
    scanf("%lf", &n);
    if( n < 0){
        printf("Accept positive number only!");
    }else if( n > 0){
        printf("Square root of %6lf is %6lf", n, sqrt(n));
    }else if(n == 0){
        printf("Square root of %6lf is %6lf", n, sqrt(n));
    }

    return 0;
}
