#include <stdio.h>
#include <stdlib.h>

/**
 * This program benchmarks the performance of the binargy GCD algorithm
 * by computing the GCD of all unique combination of values in the range [1, 100000).
 * It increments the loop by 5 to keep the benchmark small so that it can be run quickly.
 */

static long
gcd(long a, long b)
{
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
    }
    return a << shift;
}

int
main(int argc, char **argv)
{
    for (long i = 1; i < 100000; i += 5) {
        for (long j = i; j < 100000; j += 5) {
            long result = gcd(i, j);
        }
    }
    return 0;

}
