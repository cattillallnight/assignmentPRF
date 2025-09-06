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
            // In số hiện tại
            if (i == 1) {
                printf("%d", i);
            } else {
                if (i % 2 == 1) {  // Số lẻ sau số đầu tiên thì in dấu cộng trước
                    printf(" + %d", i);
                } else {           // Số chẵn thì in dấu trừ trước
                    printf(" - %d", i);
                }
            }

            // Cộng hoặc trừ giá trị của i vào tổng
            if (i % 2 == 1) {
                sum += i; // Cộng số lẻ
            } else {
                sum -= i; // Trừ số chẵn
            }
        }

        // In kết quả tổng cuối cùng khi N > 1, tránh dấu "=" khi N = 1
        if (N > 1) {
            printf(" = %d\n", sum);
        } else {
            printf("\n");
        }
    }

    return 0;
}
