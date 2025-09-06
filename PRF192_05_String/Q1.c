#include <stdio.h>

void count_characters(const char *sentence, int *uppercase_count, int *lowercase_count, int *digit_count) {
    *uppercase_count = 0;
    *lowercase_count = 0;
    *digit_count = 0;

    while (*sentence) {
        if (*sentence >= 'A' && *sentence <= 'Z') {
            (*uppercase_count)++;
        } else if (*sentence >= 'a' && *sentence <= 'z') {
            (*lowercase_count)++;
        } else if (*sentence >= '0' && *sentence <= '9') {
            (*digit_count)++;
        }
        sentence++;
    }
}

int main() {
    char sentence[256];
    int uppercase_count, lowercase_count, digit_count;

    printf("Please enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    count_characters(sentence, &uppercase_count, &lowercase_count, &digit_count);

    printf("The number of uppercase alphabets is %d\n", uppercase_count);
    printf("The number of lowercase alphabets is %d\n", lowercase_count);
    printf("The number of digits is %d\n", digit_count);

    return 0;
}
