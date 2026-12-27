#include <bits/stdc++.h>
using namespace std;

int countOddDigits(int number)
{
    long long value = llabs(static_cast<long long>(number));
    int count = 0;
    do
    {
        count += (value % 10) % 2;
        value /= 10;
    } while (value > 0);
    return count;
}

int main()
{
    cout << countOddDigits(12345) << '\n';
}
