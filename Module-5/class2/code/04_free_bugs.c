/* Module 5 · Class 2 — Danger zone: leak, dangling pointer, double free.
   All three BUGS compile without error, so they are shown as comments.
   The safe version is the only code that runs.                        */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    /* BUG 1 Leak:      while (1) { p = malloc(100); }          never free
       BUG 2 Dangling:  free(p); *p = 7;                         old key
       BUG 3 Double:    free(p); free(p);                        twice     */

    int *p = (int *) malloc(sizeof(int));
    if (p == NULL) return 1;
    *p = 7;
    printf("*p = %d\n", *p);

    free(p);        /* once */
    p = NULL;       /* blank the slip: free(NULL) is harmless, *p is now caught */

    if (p == NULL)
        printf("p is NULL, so nobody uses the old room number\n");
    return 0;
}
