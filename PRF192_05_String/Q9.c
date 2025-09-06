#include <stdio.h>
#include <ctype.h>

int main() {
    char sentence[256];
    int in_word = 0;

    printf("Please enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    for (int i = 0; sentence[i] != '\0'; i++) {
        if (i == 0 || (sentence[i-1] == ' ' || sentence[i-1] == '\n' || sentence[i-1] == '\t')) {
            sentence[i] = toupper(sentence[i]);
            in_word = 1;
        } else {
            sentence[i] = tolower(sentence[i]);
        }
    }

    printf("The normalized sentence is \"%s\"", sentence);

    return 0;
}
