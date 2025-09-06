#include <stdio.h>

int main() {
    int N, i, negative = 0, zeros = 0, positive = 0;


    printf("How many element of numeric array? ");
    scanf("%d", &N);
    if (N==0){
    printf("The number of element numeric array must be greater than 0!");
    }

    int arr[N];


    printf("Please enter value for %d elements:\n", N);
    for (i = 0; i < N; i++) {
        printf("The value of a[%d] is: ", i );
        scanf("%d", &arr[i]);


        if (arr[i] < 0) {
            negative++;
        } else if (arr[i] == 0) {
            zeros++;
        } else {
            positive++;
        }
    }

    printf("The number of negative element: %d\n", negative);
    printf("The number of     zero element: %d\n", zeros);
    printf("The number of positive element: %d\n", positive);

    return 0;
}
