/* Module 5 · Class 2 — struct: a card with pockets */
#include <stdio.h>
#include <string.h>

struct Book {                 /* 1 DESIGN the card (no memory yet) */
    int id;
    char title[20];
    float price;
};                            /* do not forget this semicolon */

int main(void) {
    struct Book b;            /* 2 MAKE a card (memory is taken now) */
    b.id = 101;
    strcpy(b.title, "LetUsC");
    b.price = 450.5f;

    printf("id = %d, title = %s, price = %.2f\n", b.id, b.title, b.price);

    struct Book *p = &b;      /* pointer to a card uses -> */
    printf("via pointer: %s costs %.2f\n", p->title, p->price);
    return 0;
}
