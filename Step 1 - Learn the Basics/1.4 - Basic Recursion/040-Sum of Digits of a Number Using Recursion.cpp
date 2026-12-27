#include <bits/stdc++.h>
using namespace std;

int sumDigits(long long number)
{
    number = llabs(number);
    if (number < 10)
        return static_cast<int>(number);
    return static_cast<int>(number % 10) + sumDigits(number / 10);
}

int main()
{
    cout << sumDigits(-12345) << '\n';
}
