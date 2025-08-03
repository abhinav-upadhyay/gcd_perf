#include <stdio.h>
#include <stdlib.h>

/**
 * This program benchmarks the performance of the subtraction-based GCD algorithm
 * by computing the GCD of all unique combination of values in the range [1, 100000).
 * It increments the loop by 5 to keep the benchmark small so that it can be run quickly.
 */

long
gcd(long a, long b)
{
    while (a != b) {
        if (a > b) {
            a -= b;
        } else {
            b -= a;
        }
    }
    return a;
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
