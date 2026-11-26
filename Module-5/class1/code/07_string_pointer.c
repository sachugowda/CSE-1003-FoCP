/* Module 5 · Class 1 — Walk a string with a char pointer */
#include <stdio.h>

int length(char *s) {
    char *p = s;
    while (*p != '\0')
        p++;
    return (int)(p - s);
}

int main(void) {
    char name[] = "Bhopal";
    printf("length of \"%s\" = %d\n", name, length(name));
    for (char *p = name; *p != '\0'; p++)
        printf("%c ", *p);
    printf("\n");
    return 0;
}
