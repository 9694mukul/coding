#include <stdio.h>

int main() {
    int x = 5;
    int *ptr = &x;
    int *k = &x;
    *ptr = 10;
    printf("%d",*k);
}