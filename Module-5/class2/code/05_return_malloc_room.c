/* Module 5 · Class 2 — The fix for the Class 1 bug:
   a malloc room survives the function, so it can be handed back safely. */
#include <stdio.h>
#include <stdlib.h>

int *make_row(int n) {
    int *p = (int *) malloc(n * sizeof(int));
    if (p == NULL) return NULL;
    for (int i = 0; i < n; i++)
        p[i] = (i + 1) * 10;
    return p;                       /* safe: the room is still ours */
}

int main(void) {
    int *row = make_row(5);
    if (row == NULL) return 1;
    for (int i = 0; i < 5; i++) printf("%d ", row[i]);
    printf("\n");
    free(row);                      /* the caller returns the rooms */
    row = NULL;
    return 0;
}
