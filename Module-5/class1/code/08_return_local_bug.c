/* Module 5 · Class 1 — Danger zone: never return the address of a local variable */
#include <stdio.h>

/* BUG (do not enable): the room 'x' is cleaned when the function ends.
int *make(void) {
    int x = 42;
    return &x;
}
*/

/* SAFE 1: let the caller own the room */
void fill(int *out) {
    *out = 42;
}

/* SAFE 2: static room lives for the whole program */
int *make_static(void) {
    static int x = 42;
    return &x;
}

/* SAFE 3: ask for a room that outlives the function -> see Class 2 (malloc) */

int main(void) {
    int v;
    fill(&v);
    printf("fill       -> %d\n", v);
    printf("make_static-> %d\n", *make_static());
    return 0;
}
