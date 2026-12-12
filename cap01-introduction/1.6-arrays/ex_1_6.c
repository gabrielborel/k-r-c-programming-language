#include <limits.h>
#include <stdio.h>

#define IN 1               // in a word
#define OUT 0              // not in a word
#define MAX_WORD_LENGTH 20 // max word length count for this program

// Exercise 1-13. Write a program to print a histogram of the lengths of words
// in its input. It is easy to draw the histogram with the bars horizontal; a
// vertical orientation is more challenging.
int exercise_1_13(void) {
    int char_count = 0, c = 0, over_limit_word_count = 0, state = OUT,
        histogram[MAX_WORD_LENGTH];

    for (int i = 0; i < MAX_WORD_LENGTH; i++) {
        histogram[i] = 0;
    }

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (state != OUT) {
                state = OUT;
                if (char_count >= MAX_WORD_LENGTH) {
                    over_limit_word_count++;
                } else {
                    histogram[char_count]++;
                }
            }
            char_count = 0;
        } else {
            char_count++;
            state = IN;
        }
    }

    if (state == IN) {
        if (char_count >= MAX_WORD_LENGTH) {
            over_limit_word_count++;
        } else {
            histogram[char_count]++;
        }
    }

    for (int i = 0; i < MAX_WORD_LENGTH; i++) {
        if (histogram[i] > 0) {
            printf("%d", i);
            putchar(' ');
            putchar('>');
            putchar(' ');

            for (int j = 0; j < histogram[i]; j++) {
                putchar('*');
            }

            putchar('\n');
        }
    }

    if (over_limit_word_count > 0) {
        printf("over 20 char > ");
        for (int i = 0; i < over_limit_word_count; i++) {
            putchar('*');
        }
    }

    putchar('\n');

    return 0;
}

#define MAX_CHAR_COUNT (UCHAR_MAX + 1)

// Exercise 1-14. Write a program to print a histogram of the frequencies of
// different characters in its input.
int exercise_1_14(void) {
    int c = 0, histogram[MAX_CHAR_COUNT];

    for (int i = 0; i < MAX_CHAR_COUNT; i++) {
        histogram[i] = 0;
    }

    while ((c = getchar()) != EOF) {
        histogram[c]++;
    }

    for (int i = 0; i < MAX_CHAR_COUNT; i++) {
        if (histogram[i] > 0) {
            putchar('\'');
            switch (i) {
            case '\t':
                putchar('\\');
                putchar('t');
                break;
            case '\n':
                putchar('\\');
                putchar('n');
                break;
            default:
                putchar(i);
                break;
            }
            putchar('\'');
            putchar(' ');
            putchar('>');
            putchar(' ');
            for (int j = 0; j < histogram[i]; j++) {
                putchar('*');
            }
            putchar('\n');
        }
    }

    putchar('\n');

    return 0;
}

int main() {
    // exercise_1_13();
    exercise_1_14();
    return 0;
}