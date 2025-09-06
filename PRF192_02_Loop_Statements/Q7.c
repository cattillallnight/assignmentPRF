#include <stdio.h>

int main() {
    int N, sum = 0;

    printf("Please enter positive integer N: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Accept positive number only!\n");
    } else {
        printf("The sum is S = ");
        for (int i = 1; i <= N; i++) {
            sum += i;
            printf("%d", i);
            if (i < N) {
                printf(" + ");
            }
        }
        // Chỉ in dấu "=" khi N > 1
        if (N > 1) {
            printf(" = %d\n", sum);
        } else {
            printf("\n");
        }
    }

    return 0;
}
