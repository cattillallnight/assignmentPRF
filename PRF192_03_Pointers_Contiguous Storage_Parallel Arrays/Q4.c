#include <stdio.h>

int main() {
    int n;
    printf("How many elements of numeric array? ");
    scanf("%d", &n);

    // Kiểm tra nếu số phần tử nhỏ hơn hoặc bằng 0
    if (n <= 0) {
        printf("The number of elements in the numeric array must be greater than 0!\n");
        return 0;
    }

    int array[n];
    printf("Please enter values for %d elements:\n", n);

    // Nhập từng phần tử của mảng
    for (int i = 0; i < n; i++) {
        printf("Value of the %d%s element is: ", i + 1,
               (i == 0) ? "st" : (i == 1) ? "nd" : (i == 2) ? "rd" : "th");
        scanf("%d", &array[i]);
    }

    // Giả định phần tử đầu tiên là min và max
    int min = array[0];
    int max = array[0];

    // Duyệt qua mảng để tìm giá trị nhỏ nhất và lớn nhất
    for (int i = 1; i < n; i++) {
        if (array[i] < min) {
            min = array[i];
        }
        if (array[i] > max) {
            max = array[i];
        }
    }

    // In ra kết quả
    printf("The minimum value of the numeric array is %d\n", min);
    printf("The maximum value of the numeric array is %d\n", max);

    return 0;
}
