#include <stdio.h>

int is_prime(int x)
{
    if (x < 2)
        return 0;

    for (int divisor = 2; divisor * divisor <= x; divisor++)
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
        puts("NG");
        return 0;
    }

    int prime_count = 0;

    for (int number = 1; number <= n; number++)
    {
        prime_count += is_prime(number);
    }

    printf("%d\n", prime_count);

    return 0;
}
