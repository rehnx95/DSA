#include <bits/stdc++.h>
using namespace std;

long long sumFrom(const vector<int> &values, size_t index)
{
    if (index == values.size())
        return 0;
    return values[index] + sumFrom(values, index + 1);
}

int main()
{
    vector<int> values = {2, 4, 6, 8};
    cout << sumFrom(values, 0) << '\n';
}
