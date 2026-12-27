#include <bits/stdc++.h>
using namespace std;

int upperBound(const vector<int> &values, int target)
{
    int low = 0, high = values.size();
    while (low < high)
    {
        int middle = low + (high - low) / 2;
        if (values[middle] <= target)
            low = middle + 1;
        else
            high = middle;
    }
    return low;
}

int main()
{
    vector<int> values = {1, 2, 2, 3, 5};
    cout << upperBound(values, 2) << '\n';
}
