/* Module 5 · Class 1 — Never leave a slip with junk: point it somewhere, or NULL */
#include <stdio.h>

int main(void) {
    int *p = NULL;               /* blank slip: points nowhere */
    int x = 5;

    if (p != NULL)
        *p = 99;                 /* skipped: p is NULL */
    else
        printf("p is NULL, so we do not open it\n");

    p = &x;                      /* now give it a real room */
    if (p != NULL)
        printf("*p = %d\n", *p);
    return 0;
}
