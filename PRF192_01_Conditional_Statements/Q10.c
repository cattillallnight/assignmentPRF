#include <stdio.h>

int main() {
    int number;
    printf("Please enter any integer: ");
    scanf("%d", &number);

    int quotient = number / 2;
    int remainder = number % 2;

    printf("The quotient of %d divided by 2 is %d\n", number, quotient);
    printf("The remainde of %d divided by 2 is %d", number, remainder);

    return 0;
}
