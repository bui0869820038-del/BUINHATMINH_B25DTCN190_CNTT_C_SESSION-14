#include <stdio.h>

long long factorial(int n) {
    if (n < 0) return -1;
    long long res = 1;
    for (int i = 2; i <= n; i++) res *= i;
    return res;
}

int main() {
    int x;
    if (scanf("%d", &x) != 1) return 0;
    long long f = factorial(x);
    if (f == -1) printf("Khong tinh duoc giai thua cho so am\n");
    else printf("%lld\n", f);
    return 0;
}
