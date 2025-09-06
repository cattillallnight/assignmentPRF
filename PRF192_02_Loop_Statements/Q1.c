#include <stdio.h>

int main() {
    int N;

    while (1) {
        printf("How many numbers do you want to display? ");
        scanf("%d", &N);


        if (N > 0) {
            printf("The first %d positive integers are:\n", N);
            for (int i = 1; i <= N; i++) {
                printf("%d", i);
                if (i < N) {
                    printf(", ");
                }
            }
            printf("\n");
            break;
        } else {
            printf("Accept positive number only!\n");
        }
    }

    return 0;
}
