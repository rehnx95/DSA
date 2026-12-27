#include <bits/stdc++.h>
using namespace std;

long long maximumWindowSum(const vector<int> &values, size_t windowSize)
{
    if (windowSize == 0 || windowSize > values.size())
        return 0;

    long long windowSum = 0;
    for (size_t i = 0; i < windowSize; ++i)
        windowSum += values[i];
    long long answer = windowSum;

    for (size_t right = windowSize; right < values.size(); ++right)
    {
        windowSum += values[right] - values[right - windowSize];
        answer = max(answer, windowSum);
    }
    return answer;
}

int main()
{
    vector<int> values = {2, 1, 5, 1, 3, 2};
    cout << maximumWindowSum(values, 3) << '\n';
}
