/* Module 5 · Class 1 — Passing an array to a function passes its address */
#include <stdio.h>

int sum(int *arr, int n) {            /* int arr[] means the same thing */
    int s = 0;
    for (int i = 0; i < n; i++)
        s += *(arr + i);
    return s;
}

void double_all(int *arr, int n) {    /* changes the caller's real array */
    for (int i = 0; i < n; i++)
        arr[i] *= 2;
}

int main(void) {
    int a[5] = {10, 20, 30, 40, 50};
    printf("sum = %d\n", sum(a, 5));
    double_all(a, 5);
    printf("after double_all, sum = %d\n", sum(a, 5));
    return 0;
}
