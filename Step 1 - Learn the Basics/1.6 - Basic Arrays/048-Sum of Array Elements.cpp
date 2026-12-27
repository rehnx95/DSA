#include <bits/stdc++.h>
using namespace std;

long long sumArray(const vector<int> &values)
{
    long long sum = 0;
    for (int value : values)
        sum += value;
    return sum;
}

int main()
{
    cout << sumArray({1, 2, 3, 4, 5}) << '\n';
}
