#include <stdio.h>

int is_prime(int x) {
    if (x < 1) {
        return 0;
    }
    for (int d = 2; d * d <= x; d++) {
        if (x % d == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    if (n >= 10000) {
        printf("NG\n");
    } else if (n < 2) {
        printf("0\n");
    } else {
        int total = 0;
        for (int i = 1; i <= n; i++) {
            if (is_prime(i)) {
                total++;
            }
        }
        printf("%d\n", total);
    }

    return 0;
}