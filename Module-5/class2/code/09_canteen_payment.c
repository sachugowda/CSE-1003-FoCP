/* Module 5 · Class 2 — Use case: canteen payments.
   A payment is cash OR UPI OR card. A tag says which one is valid. */
#include <stdio.h>

struct Payment {
    int type;                       /* 1 = cash, 2 = UPI, 3 = card */
    union {
        float cash;                 /* amount tendered */
        char  upi[20];              /* UPI id          */
        int   card_last4;           /* last 4 digits   */
    } info;
};

void show(struct Payment p) {
    switch (p.type) {
        case 1: printf("Cash: %.2f\n", p.info.cash); break;
        case 2: printf("UPI : %s\n", p.info.upi); break;
        case 3: printf("Card ending %04d\n", p.info.card_last4); break;
    }
}

int main(void) {
    struct Payment a = { .type = 1, .info.cash = 120.0f };
    struct Payment b = { .type = 2, .info.upi = "asha@upi" };
    struct Payment c = { .type = 3, .info.card_last4 = 4417 };
    show(a); show(b); show(c);
    return 0;
}
