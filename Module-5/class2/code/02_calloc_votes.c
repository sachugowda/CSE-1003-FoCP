/* Module 5 · Class 2 — calloc: rooms cleaned to 0 (counters must start at 0) */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *c = (int *) calloc(3, sizeof(int));    /* 3 candidates, all start at 0 */
    if (c == NULL) return 1;

    int vote;
    printf("Enter votes (1, 2 or 3), 0 to stop:\n");
    while (scanf("%d", &vote) == 1 && vote != 0) {
        if (vote >= 1 && vote <= 3)
            c[vote - 1]++;
    }
    for (int i = 0; i < 3; i++)
        printf("Candidate %d: %d\n", i + 1, c[i]);

    free(c);
    c = NULL;
    return 0;
}
