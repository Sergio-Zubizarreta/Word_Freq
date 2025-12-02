#include <stdio.h>
#include <string.h>

int main(void) {
    const int MAX_WORDS = 20;
    const int MAX_LEN = 10;
    char words[MAX_WORDS][MAX_LEN];
    int freq[MAX_WORDS];
    int numWords;
    int i, j;

    // Read number of words
    scanf("%d", &numWords);

    // Read the words
    for (i = 0; i < numWords; ++i) {
        scanf("%s", words[i]);
    }

    // For each word, count its frequency in the whole list
    for (i = 0; i < numWords; ++i) {
        freq[i] = 0;
        for (j = 0; j < numWords; ++j) {
            if (strcmp(words[i], words[j]) == 0) {
                freq[i]++;
            }
        }
    }

    // Output each word and its frequency
    for (i = 0; i < numWords; ++i) {
        printf("%s - %d\n", words[i], freq[i]);
    }

    return 0;
}
