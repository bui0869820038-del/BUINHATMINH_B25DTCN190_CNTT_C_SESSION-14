#include <stdio.h>
#include <stdbool.h>

bool is_prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int x;
    if (scanf("%d", &x) != 1) return 0;

    if (is_prime(x)) printf("true\n");
    else printf("false\n");

    return 0;
}
