#include <bits/stdc++.h>
using namespace std;

bool isPerfect(int number)
{
    if (number <= 1)
        return false;
    int sum = 1;
    for (int divisor = 2; divisor <= number / divisor; ++divisor)
    {
        if (number % divisor == 0)
        {
            sum += divisor;
            if (divisor != number / divisor)
                sum += number / divisor;
        }
    }
    return sum == number;
}

int main()
{
    cout << boolalpha << isPerfect(28) << '\n';
}
