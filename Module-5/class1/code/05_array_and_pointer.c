/* Module 5 · Class 1 — The array name is the room number of a[0] */
#include <stdio.h>

int main(void) {
    int a[5] = {10, 20, 30, 40, 50};
    int *p = a;                       /* same as &a[0] */

    printf("a = %p, &a[0] = %p\n", (void *)a, (void *)&a[0]);
    printf("p + 1 is %ld bytes after p\n", (long)((char *)(p + 1) - (char *)p));

    printf("a[2]      = %d\n", a[2]);
    printf("*(a + 2)  = %d\n", *(a + 2));
    printf("p[2]      = %d\n", p[2]);
    printf("*(p + 2)  = %d\n", *(p + 2));
    return 0;
}
