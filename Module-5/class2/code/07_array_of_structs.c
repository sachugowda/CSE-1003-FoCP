/* Module 5 · Class 2 — Array of structures: a small library */
#include <stdio.h>

struct Book {
    int id;
    char title[20];
    float price;
};

int main(void) {
    struct Book lib[3] = {
        {101, "LetUsC",   450.5f},
        {102, "CPrimer",  620.0f},
        {103, "Pointers", 380.0f}
    };

    int best = 0;
    for (int i = 0; i < 3; i++) {
        printf("%d  %-10s %7.2f\n", lib[i].id, lib[i].title, lib[i].price);
        if (lib[i].price > lib[best].price) best = i;
    }
    printf("Costliest: %s (%.2f)\n", lib[best].title, lib[best].price);
    return 0;
}
