/* Module 5 · Class 2 — realloc: grow the row, keep my things */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int cap = 2, n = 0, x;
    int *p = (int *) malloc(cap * sizeof(int));
    if (p == NULL) return 1;

    printf("Enter numbers, 0 to stop:\n");
    while (scanf("%d", &x) == 1 && x != 0) {
        if (n == cap) {                         /* row is full: grow it */
            cap *= 2;
            int *tmp = (int *) realloc(p, cap * sizeof(int));
            if (tmp == NULL) {                  /* keep old p safe if it fails */
                free(p);
                return 1;
            }
            p = tmp;
            printf("(row grown to %d rooms)\n", cap);
        }
        p[n++] = x;
    }

    printf("You entered %d numbers:", n);
    for (int i = 0; i < n; i++) printf(" %d", p[i]);
    printf("\n");

    free(p);
    p = NULL;
    return 0;
}
