#include <bits/stdc++.h>
using namespace std;

int beautySum(const string &value)
{
    int answer = 0;
    for (int start = 0; start < value.size(); ++start)
    {
        vector<int> frequency(26, 0);
        for (int end = start; end < value.size(); ++end)
        {
            ++frequency[value[end] - 'a'];
            int minimum = INT_MAX, maximum = 0;
            for (int count : frequency)
            {
                if (count > 0)
                {
                    minimum = min(minimum, count);
                    maximum = max(maximum, count);
                }
            }
            answer += maximum - minimum;
        }
    }
    return answer;
}

int main()
{
    cout << beautySum("aabcb") << '\n';
}
