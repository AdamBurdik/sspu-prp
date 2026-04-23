#include <stdio.h>
#define INPUT_IMPLEMENTATION
#include "input.h"

void count_letters(char *text, int *array) {
    int i = 0;
    char ch;

    while ((ch = text[i]) != '\0') {
        int upper = ch & 223;
        if (upper >= 'A' && upper <= 'Z') {
            array[upper - 'A'] += 1;
        }

        i++;
    }
}

int main(void) {
    char input[1000];

    int length = get_str("give me str: ", input);
    printf("Length: %d\n", length);

    int array[26] = {};
    count_letters(input, array);

    for (int i = 0; i < 26; i++) {
        int count = array[i];
        if (count > 0) printf("%c | %dx\n", i + 'A', array[i]);
    }

    return 0;
}
