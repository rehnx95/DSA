#include <bits/stdc++.h>
using namespace std;

unsigned long long factorial(int n)
{
    unsigned long long result = 1;
    for (int value = 2; value <= n; ++value)
        result *= value;
    return result;
}

int main()
{
    cout << factorial(10) << '\n';
}
