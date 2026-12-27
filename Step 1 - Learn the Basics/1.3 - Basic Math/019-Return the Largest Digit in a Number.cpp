#include <bits/stdc++.h>
using namespace std;

int largestDigit(int number)
{
    long long value = llabs(static_cast<long long>(number));
    int largest = 0;
    do
    {
        largest = max(largest, static_cast<int>(value % 10));
        value /= 10;
    } while (value > 0);
    return largest;
}

int main()
{
    cout << largestDigit(-5932) << '\n';
}
