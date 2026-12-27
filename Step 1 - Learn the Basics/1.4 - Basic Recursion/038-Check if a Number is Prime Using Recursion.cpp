#include <bits/stdc++.h>
using namespace std;

bool isPrimeFrom(int number, int divisor)
{
    if (number < 2)
        return false;
    if (divisor > number / divisor)
        return true;
    if (number % divisor == 0)
        return false;
    return isPrimeFrom(number, divisor + 1);
}

int main()
{
    cout << boolalpha << isPrimeFrom(29, 2) << '\n';
}
