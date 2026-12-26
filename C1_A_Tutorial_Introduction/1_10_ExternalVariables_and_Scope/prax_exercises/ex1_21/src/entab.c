/* Write a program `entab` that replaces strings of blanks by the minimum 
number of tabs and blanks to achieve the same spacing. Use the same tab stops 
as for `detab`. When either a tab or a single blank would suffice to reach a 
tab stop, which should be given preference? */

#include <stdio.h>

#define TABSTOP 8   /* Tab stop interval (symbolic parameter) */

int main(void)
{
    int c;
    int col = 0;    /* Current 0-based column position on the line */
    int spaces;

    while ((c = getchar()) != EOF) {
        if (c == '\s') {
            /* Calculate spaces needed to reach the next tab stop */
            spaces = TABSTOP - (col % TABSTOP);
            while (spaces > 0) {
                putchar(' ');
                ++col;
                --spaces;
            }
        } else if (c == '\n') {
            putchar(c);
            col = 0;    /* Reset column counter at the start of a new line */
        } else {
            putchar(c);
            ++col;
        }
    }

    return 0;
}