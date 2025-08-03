#include <stdio.h>
#include <stdlib.h>

/**
 * This program computes the GCD of two input values using the binary algorithm
 */


static long
gcd(long a, long b)
{
    int steps = 0;
    if (a == 0)
        return b;
    if (b == 0)
        return a;
    int shift = __builtin_ctzl(a | b);
    a >>= __builtin_ctzl(a);
    while (b != 0) {
        b >>= __builtin_ctzl(b);
        if (a > b) {
            long temp = a;
            a = b;
            b = temp;
        }
        b = b - a;
        steps++;
    }
    printf("steps taken: %d\n", steps);
    return a << shift;
}

int
main(int argc, char **argv)
{
    long a = strtol(argv[1], NULL, 10);
    long b = strtol(argv[2], NULL, 10);
    long result = gcd(a, b);
    printf("gcd: %ld\n", result);
    return 0;

}
