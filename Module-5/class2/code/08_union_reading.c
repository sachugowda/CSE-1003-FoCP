/* Module 5 · Class 2 — union: one place, one thing at a time */
#include <stdio.h>

struct S { float temp; int count; };   /* members side by side: size is the sum    */
union  U { float temp; int count; };   /* members share one place: size is largest */

int main(void) {
    printf("sizeof(struct S) = %zu\n", sizeof(struct S));
    printf("sizeof(union  U) = %zu\n", sizeof(union U));

    union U r;
    r.temp = 36.5f;
    printf("temp  = %.1f\n", r.temp);

    r.count = 12;                      /* overwrites the shared place */
    printf("count = %d  (the temperature is gone: only the last value is valid)\n", r.count);
    return 0;
}
