#include <bits/stdc++.h>
using namespace std;

void printDown(int current, int limit)
{
    if (current > limit)
        return;
    cout << current << ' ';
    printDown(current + 1, limit);
}

int sumTo(int n)
{
    return n <= 0 ? 0 : n + sumTo(n - 1);
}

int main()
{
    printDown(1, 5);
    cout << "\nSum: " << sumTo(5) << '\n';
}
