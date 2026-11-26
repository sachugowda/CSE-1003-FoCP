/* Module 5 · Class 1 — Every variable lives in a room (address) */
#include <stdio.h>

int main(void) {
    int x = 10, y = 20, z = 30;
    printf("x = %d   &x = %p\n", x, (void *)&x);
    printf("y = %d   &y = %p\n", y, (void *)&y);
    printf("z = %d   &z = %p\n", z, (void *)&z);
    printf("An int takes %zu bytes\n", sizeof(int));
    return 0;
}
