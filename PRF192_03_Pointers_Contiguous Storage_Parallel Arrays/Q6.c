#include <stdio.h>

void convertToBinary(int n) {
    if (n == 0) {
        printf("0");
        return;
    }

    int binary[32];
    int i = 0;

    while (n > 0) {
        binary[i] = n % 2;
        n /= 2;
        i++;
    }

    // Print binary array in reverse order
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
}

int main() {
    int N;
    printf("Please enter integer N: ");
    scanf("%d", &N);

    if (N < 0) {
        printf("N must be greater than or equal 0!\n");
    } else {
        printf("Conversion results: %dd = ", N);
        convertToBinary(N);
        printf("b\n");
    }

    return 0;
}
