#include <stdio.h>

int main() {
    int N;

    // Ask user for the number of positive even numbers to display
    printf("How many positive even numbers do you want to display? ");
    scanf("%d", &N);

    // Check if the input is a positive number
    if (N <= 0) {
        printf("Accept positive number only!\n");
    } else {
        printf("The first %d positive even numbers are:\n", N);
        for (int i = 1; i <= N; i++) {
            printf("%d", 2 * i);  // Display each even number
            if (i < N) {
                printf(", ");
            }
        }
        printf("\n");
    }

    return 0;
}
