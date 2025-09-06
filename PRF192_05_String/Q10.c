#include <stdio.h>
#include <string.h>

int main() {
    char sentence[256];
    char normalized[256];
    int i, j = 0;

    printf("Please enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    i = 0;
    while (sentence[i] == ' ') {
        i++;
    }

    for (; sentence[i] != '\0'; i++) {
        if (sentence[i] != ' ' || (j > 0 && normalized[j-1] != ' ')) {
            normalized[j++] = sentence[i];
        }
    }

    if (j > 0 && normalized[j-1] == ' ') {
        j--;
    }

    normalized[j] = '\0';

    printf("The normalized sentence: \%s\"\n", normalized);

    return 0;
}
