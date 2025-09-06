#include <stdio.h>

int main () {
int N;
int num, originalNum, remainder, result = 0, count = 0;

printf ("All Armstrong numbers are: ") ;

for (num = 2; num <= 1000; num++) {
originalNum = num;

while (originalNum != 0) {
remainder = originalNum % 10;
result += remainder * remainder * remainder;
originalNum /= 10;

}

if (result == num) {
if (count > 0) {
printf(", ");
}
printf("%d", num);
count++;

}


result = 0;

}

printf("\n");

return 0;

}
