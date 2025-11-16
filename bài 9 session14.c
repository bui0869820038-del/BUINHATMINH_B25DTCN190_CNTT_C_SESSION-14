#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int x = 24;
    int y = 36;

    int result = gcd(x, y);
    printf("%d\n", result);

    return 0;
}
