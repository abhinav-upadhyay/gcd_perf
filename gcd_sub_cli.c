#include <stdio.h>
#include <stdlib.h>

/**
 * This program computes the GCD of two input values using the subtraction-based algorithm
 */

static long
gcd(long a, long b)
{
    int steps = 0;
    while (a != b) {
        if (a > b) {
            a -= b;
        } else {
            b -= a;
        }
        steps++;
    }
    printf("steps taken: %d\n", steps);
    return a;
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
