#include <bits/stdc++.h>
using namespace std;

bool isSortedFrom(const vector<int> &values, size_t index)
{
    if (index + 1 >= values.size())
        return true;
    return values[index] <= values[index + 1] && isSortedFrom(values, index + 1);
}

int main()
{
    vector<int> values = {1, 2, 2, 4, 7};
    cout << boolalpha << isSortedFrom(values, 0) << '\n';
}
