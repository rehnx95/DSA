#include <bits/stdc++.h>
using namespace std;

long long sumValues(const vector<int> &values)
{
    long long sum = 0;
    for (int value : values)
        sum += value;
    return sum;
}

int main()
{
    vector<int> values = {1, 2, 3, 4, 5};
    cout << sumValues(values) << '\n';
}
