#include <stdio.h>

void calculate_alternating_harmonic_sum(int N) {
    if (N <= 0) {
        printf("Please enter positive number only!\n");
        return;
    } else {
        double sum_value = 0.0;

              for (int i = 1; i <= N; i++) {
            if (i % 2 == 0) {
                sum_value += 1.0 / i;  // Add for even denominators
            } else {
                sum_value -= 1.0 / i;  // Subtract for odd denominators
            }
        }


        printf("The sum is S = ");
        for (int i = 1; i <= N; i++) {
            if (i == 1) {
                printf("-1");
            } else if (i % 2 == 0) {
                printf(" + 1/%d", i);
            } else {
                printf(" - 1/%d", i);
            }
        }

            printf(" = %.6f\n", sum_value);
    }
}

int main() {
    int N;

       printf("Please enter positive integer N: ");
    if (scanf("%d", &N) != 1 || N <= 0) {
        printf("Accept positive number only!\n");
    } else {
        calculate_alternating_harmonic_sum(N);
    }

    return 0;
}

