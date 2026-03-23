#include "../include/calcs.h"

int calculate_mean(int n, int val)
{
    // Proof if val is even
    // mean = 1/val * (1 + 2 + 3 + ... (val - 2) + (val - 1) + val)
    // = 1/val * ((val + 1) + (val + 1) + (val + 1) + ...)
    // = 1/val * val/2 * (val + 1)
    // = (val + 1) / 2

    // Proof if val is odd
    // mean = 1/val * (1 + 2 + 3 + ... (val - 2) + (val - 1) + val)
    // = 1/val * ((val - 1) / 2 * (val + 1) + (s + 1) / 2)
    // = 1/val * val/2 * (val + 1)
    // = (val + 1) / 2

    return (n / 2) * (val + 1);
}

int calculate_one_sqr_mean(int val)
{
    // Todo: Derive

    return (((val + 1) * (2*val + 1)) / 6);
}

int calculate_std_deviation(int n, int val)
{
    int mean = calculate_mean(1, val);
    int mean_sqrd = mean * mean;

    int sqr_mean = calculate_one_sqr_mean(val);

    return n * (sqr_mean - mean_sqrd);
}