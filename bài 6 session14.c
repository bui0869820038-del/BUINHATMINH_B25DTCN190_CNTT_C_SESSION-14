#include <stdio.h>

int max_in_array(int arr[], int n) {
    if (n <= 0) return -1; 
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) max = arr[i];
    }
    return max;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    int arr[n];
    for (int i = 0; i < n; i++) if (scanf("%d", &arr[i]) != 1) return 0;

    printf("%d\n", max_in_array(arr, n));
    return 0;
}
