#include <stdio.h>

int main() {
    unsigned int N;


    printf("Please enter integer N: ");
    scanf("%u", &N);

    if (N < 0) {
        printf("N must be greater than or equal 0!\n");
        return 1;
    }

    printf("Conversion results: %ud = %Xh\n", N, N);

    return 0;
}
