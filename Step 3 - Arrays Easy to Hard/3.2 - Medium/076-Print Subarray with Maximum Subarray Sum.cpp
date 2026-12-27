#include <bits/stdc++.h>
using namespace std;

vector<int> maximumSubarray(const vector<int> &values)
{
    long long currentSum = values[0], bestSum = values[0];
    size_t currentStart = 0, bestStart = 0, bestEnd = 0;
    for (size_t i = 1; i < values.size(); ++i)
    {
        if (currentSum < 0)
        {
            currentSum = values[i];
            currentStart = i;
        }
        else
        {
            currentSum += values[i];
        }
        if (currentSum > bestSum)
        {
            bestSum = currentSum;
            bestStart = currentStart;
            bestEnd = i;
        }
    }
    return vector<int>(values.begin() + bestStart, values.begin() + bestEnd + 1);
}

int main()
{
    vector<int> values = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    for (int value : maximumSubarray(values))
        cout << value << ' ';
    cout << '\n';
}
