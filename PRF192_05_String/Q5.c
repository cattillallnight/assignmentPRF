#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

int main() {
    char sentence[256];
    int word_count = 0;
    bool in_word = false;

    printf("Please enter a sentence: ");

    fgets(sentence, sizeof(sentence), stdin);
    for (int i = 0; sentence[i] != '\0'; i++) {
        if (isalpha(sentence[i])) {
            if (!in_word) {
                word_count++;
                in_word = true;
            }
        } else {
            in_word = false;
        }
    }
    printf("There are %d words in the sentence.\n", word_count);

    return 0;
}
