#include <bits/stdc++.h>
using namespace std;

long long countSetBitsUpTo(long long number)
{
    if (number <= 0)
        return 0;
    long long power = 1;
    while (power <= number / 2)
        power <<= 1;
    int exponent = 0;
    for (long long current = power; current > 1; current >>= 1)
        ++exponent;
    long long bitsBefore = (power / 2) * exponent;
    long long leadingBits = number - power + 1;
    return bitsBefore + leadingBits + countSetBitsUpTo(number - power);
}

long long countSetBitsInRange(long long left, long long right)
{
    return countSetBitsUpTo(right) - countSetBitsUpTo(left - 1);
}

int main()
{
    cout << countSetBitsInRange(1, 5) << '\n';
}
