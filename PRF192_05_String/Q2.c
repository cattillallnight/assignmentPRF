#include <stdio.h>
#include <ctype.h>

void count_vowels_and_consonants(const char *sentence, int *vowel_count, int *consonant_count) {
    *vowel_count = 0;
    *consonant_count = 0;

    while (*sentence) {
        char ch = tolower(*sentence); // Convert to lowercase for uniformity
        if (ch >= 'a' && ch <= 'z') { // Check if it's a letter
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'y') {
                (*vowel_count)++;
            } else {
                (*consonant_count)++;
            }
        }
        sentence++;
    }
}

int main() {
    char sentence[256]; // Buffer for user input
    int vowel_count, consonant_count;

    printf("Please enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin); // Read a line of input

    count_vowels_and_consonants(sentence, &vowel_count, &consonant_count);

    printf("The number of vowel alphabets is %d\n", vowel_count);
    printf("The number of consonant alphabets is %d\n", consonant_count);

    return 0;
}
