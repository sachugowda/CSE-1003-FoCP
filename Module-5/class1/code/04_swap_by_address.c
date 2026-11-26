/* Module 5 · Class 1 — Pass by address: give swap the room numbers */
#include <stdio.h>

void swap_wrong(int a, int b) {      /* gets copies: real x, y unchanged */
    int t = a; a = b; b = t;
}

void swap(int *a, int *b) {          /* gets slips: changes the real rooms */
    int t = *a;
    *a = *b;
    *b = t;
}

int main(void) {
    int x = 5, y = 10;
    swap_wrong(x, y);
    printf("after swap_wrong: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("after swap      : x = %d, y = %d\n", x, y);
    return 0;
}
