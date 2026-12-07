#include <stdio.h>

#define IN 1  // in a word
#define OUT 0 // not in a word

// Exercise 1-12. Write a program that prints its input one word per line.
// with the loose definition that a word is any sequence of characters that does
// not contain a blank, tab or newline.
int exercise_1_12() {
    int c = 0, state = OUT;

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (state != OUT) {
                state = OUT;
                putchar('\n');
            }
        } else {
            state = IN;
            putchar(c);
        }
    }

    if (state == IN) {
        putchar('\n');
    }

    return 0;
}

int main() {
    exercise_1_12();

    return 0;
}