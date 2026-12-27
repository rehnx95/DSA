#include <bits/stdc++.h>
using namespace std;

long long lcm(long long a, long long b)
{
    if (a == 0 || b == 0)
        return 0;
    return llabs((a / gcd(a, b)) * b);
}

int main()
{
    cout << lcm(12, 18) << '\n';
}
