#include <stdio.h>

#define MIN_LENGTH 80
#define LINE_LENGTH (MIN_LENGTH + 1)

// Exercise 1-17. Write a program to print all input lines that are longer than
// 80 characters.
int main(void) {
    int c, i = 0; /* current line length */
    char line[LINE_LENGTH];

    for (int j = 0; j < MIN_LENGTH; j++)
        line[j] = 0;
    line[MIN_LENGTH] = '\0';

    while ((c = getchar()) != EOF) {
        if (i < MIN_LENGTH)
            line[i] = c;
        i++;

        if (i > MIN_LENGTH && c != '\n') {
            if (i == LINE_LENGTH)
                printf("%s", line);
            putchar(c);
        }

        if (c == '\n') {
            if (i > LINE_LENGTH)
                putchar('\n');
            i = 0;
            for (int j = 0; j < MIN_LENGTH; j++)
                line[j] = 0;
        }
    }

    if (i > MIN_LENGTH)
        putchar('\n');

    return 0;
}
