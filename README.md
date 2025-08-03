# gcd_perf
Code for my article on GCD algorithms and their performance analysis.

There are two sets of programs:
- gcd_<algo>.c: These are for a larger benchmark. They compute the GCD of all unique combination of values in the range [1, 100000). To keep the benchmark small, the loop increments by a step size of 5.
- gcd_<algo>_cli.c: These programs accept input from the CLI. These can be used to measure the performance of these algorithms on specific inputs.

For the article, I measured the performance of these programs using perf stat.

To build, you can simply run make and then execute the individual binaries.
