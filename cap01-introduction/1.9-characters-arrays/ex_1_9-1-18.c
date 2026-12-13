#include <stdio.h>

#define MAX_LINE_LENGTH 1000

// Exercise 1-18. Write a program to remove trailing blanks and tabs from each
// line of input, and to delete entirely blank lines.
int mygetline(char s[], int lim);
int trim_trailing(char s[], int len);

int main(void) {
    int len = 0; /* current line length */
    char line[MAX_LINE_LENGTH];

    while ((len = mygetline(line, MAX_LINE_LENGTH)) > 0) {
        len = trim_trailing(line, len);
        if (len > 0) {
            printf("%s\n", line);
        }
    }

    return 0;
}

int mygetline(char s[], int lim) {
    int c, i;
    for (i = 0; (c = getchar()) != EOF && c != '\n'; ++i)
        if (i < lim - 1)
            s[i] = c;

    if (c == '\n') {
        if (i < lim - 1) {
            s[i] = c;
        }
        ++i;
    }

    if (i < lim - 1) {
        s[i] = '\0';
        return i;
    } else {
        s[lim - 1] = '\0';
        return lim - 1;
    }
}

int trim_trailing(char s[], int len) {
    int i = 0;
    for (i = len; i >= 0; i--) {
        if (s[i] == '\0')
            continue;
        if (s[i] == ' ' || s[i] == '\t' || s[i] == '\n') {
            s[i] = 0;
        } else
            break;
    }
    return ++i;
}
