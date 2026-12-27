#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1'000'000'007;

long long powerMod(long long base, long long exponent)
{
    long long answer = 1;
    while (exponent > 0)
    {
        if (exponent & 1)
            answer = answer * base % MOD;
        base = base * base % MOD;
        exponent >>= 1;
    }
    return answer;
}

int countGoodNumbers(long long n)
{
    return powerMod(5, (n + 1) / 2) * powerMod(4, n / 2) % MOD;
}

int main()
{
    cout << countGoodNumbers(4) << '\n';
}
