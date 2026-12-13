#include <stdio.h>
#define MAXLINE 1000

// Exercise 1-16. Revise the main routine of the longest-line program so it will
// correctly print the length of arbitrary long input lines, and as much as
// possible of the text.

/* maximum input line length */
int mygetline(char line[], int maxline);
void copy(char to[], char from[]);

/* print the longest input line */
int main(void) {
    int len;               /* current line length */
    int max = 0;           /* maximum length seen so far */
    char line[MAXLINE];    /* current input line */
    char longest[MAXLINE]; /* longest line saved here */

    while ((len = mygetline(line, MAXLINE)) > 0)
        if (len > max) {
            max = len;
            copy(longest, line);
        }
    if (max > 0) { /* there was a line */
        printf("longest line: %s\n", longest);
        printf("chars count: %d\n", max);
    }

    return 0;
}

/* mygetline: read a line into s, return length */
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

    if (i < lim - 1)
        s[i] = '\0';
    else {
        s[lim - 1] = '\0';
    }

    return i;
}

/* copy: copy 'from' into 'to'; assume to is big enough */
void copy(char to[], char from[]) {
    int i;
    i = 0;
    while ((to[i] = from[i]) != '\0')
        ++i;
}
