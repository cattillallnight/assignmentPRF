#include <stdio.h>
#include <ctype.h>

int main() {
    char sentence[256];
    char letter;
    int count = 0;
    fgets(sentence, sizeof(sentence), stdin);

    scanf(" %c", &letter);

    if (!isalpha(letter)) {
        printf("Character '%c' is not a letter. Accept letter only!\n", letter);
        return 1;
    }

    int indexes[256];
    for (int i = 0; i < 256; i++) {
        indexes[i] = -1;
    }

    for (int i = 0; sentence[i] != '\0'; i++) {
        if (tolower(sentence[i]) == tolower(letter)) {
            indexes[count] = i;
            count++;
        }
    }

    if (count > 0) {
        printf("The letter '%c' appears %d times in the sentence in the indexes: ", letter, count);
        for (int i = 0; i < count; i++) {
            printf("[%d]", indexes[i]);
            if (i < count - 1) {

            }
        }
        printf("\n");
    } else {
        printf("The character '%c' was not found in the entered sentence.\n", letter);
    }

    return 0;
}
