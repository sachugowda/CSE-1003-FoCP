/* Module 5 · Class 2 — Five steps: ask, check, use, return, blank the slip */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    printf("How many numbers? ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    int *p = (int *) malloc(n * sizeof(int));   /* 1 Ask   */
    if (p == NULL) {                            /* 2 Check */
        printf("No rooms free\n");
        return 1;
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {               /* 3 Use: p[i] works like an array */
        printf("Enter number %d: ", i + 1);
        scanf("%d", &p[i]);
        sum += p[i];
    }
    printf("Sum = %d\n", sum);

    free(p);                                    /* 4 Return        */
    p = NULL;                                   /* 5 Blank the slip */
    return 0;
}
