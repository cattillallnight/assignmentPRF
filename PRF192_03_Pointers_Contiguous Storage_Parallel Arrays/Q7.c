#include <stdio.h>

int main() {
    short N;


    printf("Please enter integer N: ");
    scanf("%hd", &N);

    printf("Conversion results: %hdd = ", N);


    for (int i = 15; i >= 0; i--) {

        int bit = (N >> i) & 1;
        printf("%d", bit);
    }

    printf("b\n");

    return 0;
}
