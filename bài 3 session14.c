#include <stdio.h>

int sum(int a, int b) {
    return a + b;
}

int main() {
    int x, y;
    if (scanf("%d %d", &x, &y) != 2) return 0;
    printf("%d\n", sum(x, y));
    return 0;
}
