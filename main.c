#include <stdio.h>

int is_prime(int x)
{
    if (x < 2)
        return 0;

    if (x == 2)
        return 1;

    if (x % 2 == 0)
        return 0;

    for (int divisor = 3; divisor <= x / divisor; divisor += 2)
    {
        if (x % divisor == 0)
            return 0;
    }

    return 1;
}

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1)
        return 0;

    if (n > 10000)
    {
        printf("NG\n");
        return 0;
    }

    int count = 0;

    for (int value = 2; value <= n; value++)
    {
        if (is_prime(value))
            count++;
    }

    printf("%d\n", count);

    return 0;
}
