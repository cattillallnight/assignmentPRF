#include <stdio.h>
#include <ctype.h>

int main() {
    char sentence[256];

    printf("Please enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    for (int i = 0; sentence[i] != '\0'; i++) {
        sentence[i] = tolower(sentence[i]);
    }

    printf("The normalized sentence is \"%s\"", sentence);

    return 0;
}
