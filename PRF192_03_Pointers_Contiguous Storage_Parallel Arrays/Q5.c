#include <stdio.h>

int main() {
    int n;

    // Nhập số phần tử của mảng và kiểm tra điều kiện n > 0
    while (1) {
        printf("How many element of numeric array? ");
        scanf("%d", &n);
    printf("Please enter value for %d elements:\n", n);
        if (n > 0) {
            break;  // Nếu n > 0 thì thoát vòng lặp
        } else {
            printf("The number of element of numeric array must be greater than 0!\n");
        }
    }

    int array[n];

    // Nhập giá trị cho từng phần tử của mảng
    for (int i = 0; i < n; i++) {
        printf("Value of the %d%s element is: ", i + 1, (i == 0) ? "st" : (i == 1) ? "nd" : (i == 2) ? "rd" : "th");
        scanf("%d", &array[i]);
    }
    // Hiển thị mảng đã nhập
    printf("The entered array is:\n");
    for (int i = 0; i < n; i++) {
        printf("%d", array[i]);
        if (i < n - 1) printf(", ");  // In dấu phẩy nếu không phải phần tử cuối
    }
    printf("\n");

    // Hiển thị mảng theo thứ tự ngược lại
    printf("The reverse array is:\n");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d", array[i]);
        if (i > 0) printf(", ");  // In dấu phẩy nếu không phải phần tử đầu
    }
    printf("\n");

    return 0;
}
