#include <stdio.h>
#include <ctype.h>

int main() {
    char sentence[256];
    char letter;
    int count = 0;

    printf("Please enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    printf("Letter to find: ");
    scanf(" %c", &letter);

    if (!isalpha(letter)) {
        printf("Character '%c' is not a letter. Accept letter only!\n", letter);
        return 1;
    }

    for (int i = 0; sentence[i] != '\0'; i++) {
        if (tolower(sentence[i]) == tolower(letter)) {
            count++;
        }
    }

    if (count > 0) {
        printf("The letter '%c' appears %d times in the entered sentence.\n", letter, count);
    } else {
        printf("The character '%c' was not found in the entered sentence.\n", letter);
    }

    return 0;
}
