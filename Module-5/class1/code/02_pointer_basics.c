/* Module 5 · Class 1 — A pointer stores an address; * opens the room */
#include <stdio.h>

int main(void) {
    int x = 10;
    int *p = &x;                 /* the star after int MAKES the slip */

    printf("x  = %d\n", x);      /* what is inside x            */
    printf("&x = %p\n", (void *)&x);   /* room number of x      */
    printf("p  = %p\n", (void *)p);    /* what is inside p      */
    printf("*p = %d\n", *p);     /* open the room p points to   */
    printf("&p = %p\n", (void *)&p);   /* room number of p itself */

    *p = 25;                     /* the star with no type OPENS the door */
    printf("after *p = 25 -> x = %d\n", x);
    return 0;
}
