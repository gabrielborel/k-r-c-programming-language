#include <stdio.h>

#define MAX_LINE_LENGTH 1000

// Exercise 1-19. Write a function reverse(s) that reverses the character
// strings. Use it to write a program that reverses its input a line at a time.
int mygetline(char s[], int lim);
void reverse(char s[], int len);

int main(void) {
    int len = 0; /* current line length */
    char line[MAX_LINE_LENGTH];
    while ((len = mygetline(line, MAX_LINE_LENGTH)) > 0) {
        reverse(line, len);
        printf("%s", line);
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

void reverse(char s[], int len) {
    int has_new_line = 0;
    if (s[len - 1] == '\n')
        has_new_line = 1;
    int id = has_new_line ? 2 : 1;
    for (int i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - id - i];
        s[len - id - i] = temp;
    }
}
