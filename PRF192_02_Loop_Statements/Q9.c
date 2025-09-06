#include <stdio.h>

int main() {
    int N;
    double sum = 0.0;

    printf("Please enter positive integer N: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Accept positive number only!\n");
    } else {
        printf("The sum is S = ");

        for (int i = 1; i <= N; i++) {
            // Hiển thị phần tử đầu tiên mà không có dấu cộng
            if (i == 1) {
                printf("1");
            } else {
                printf(" + 1/%d", i);
            }

            // Cộng giá trị nghịch đảo vào tổng
            sum += 1.0 / i;
        }

        // In kết quả tổng cuối cùng
        if (N == 1) {
            printf("\n"); // Khi N = 1, chỉ in "The sum is S = 1" mà không có phần "= sum"
        } else {
            printf(" = %.6f\n", sum); // Với N > 1, in tổng với 6 chữ số thập phân
        }
    }

    return 0;
}
