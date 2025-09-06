#include <stdio.h>

int main() {
int N, oddCount = 0, evenCount = 0;
printf("GROUP 8\n");
printf("How many elements of numeric array? ");
scanf("%d", &N);

if (N <= 0) {
printf("The number of elements of numeric array must be greater than 0!\n");
} else {
int a[N];

printf("Please enter value for %d elements: \n", N);
int i;
for (i = 1; i <= N; i++) {
printf("The value of element %d is: ", i);
scanf("%d", &a[i]);

if (a[i] % 2 != 0) {
oddCount++;
} else {
evenCount++;
}
}

printf("The number of odd elements is %d\n", oddCount);
printf("The number of even elements is %d\n", evenCount);
}
return 0;

}
