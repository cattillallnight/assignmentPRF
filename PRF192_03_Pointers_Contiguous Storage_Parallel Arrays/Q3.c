#include <stdio.h>

int main() {
    int n, i, sum = 0;
    float average;

    // Get the number of elements from the user
    printf("How many elements of numeric array? ");
    scanf("%d", &n);

    // Check if the number of elements is valid
    if (n <= 0) {
        printf("The number of elements must be greater than 0!\n");
        return 1;
    }

    // Declare an array to store the elements
    int arr[n];

    // Get the elements from the user
    printf("Please enter value for %d elements:\n", n);
    for (i = 0; i < n; i++) {
        printf("Value of the %d element is: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    // Calculate the average
    average = (float)sum / n;

    // Print the results
    printf("The total value of the numeric array is %d\n", sum);
    printf("The average value of the numeric array is %.2f\n", average);

    return 0;
}
