#include <bits/stdc++.h>
using namespace std;

int countPrimes(int limit)
{
    if (limit <= 2)
        return 0;
    vector<bool> prime(limit, true);
    prime[0] = prime[1] = false;
    for (int value = 2; value <= (limit - 1) / value; ++value)
    {
        if (prime[value])
        {
            for (long long multiple = 1LL * value * value; multiple < limit; multiple += value)
                prime[multiple] = false;
        }
    }
    return count(prime.begin(), prime.end(), true);
}

int main()
{
    cout << countPrimes(20) << '\n';
}
