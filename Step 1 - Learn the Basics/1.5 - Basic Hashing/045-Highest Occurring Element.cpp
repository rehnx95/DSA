#include <bits/stdc++.h>
using namespace std;

int highestOccurring(const vector<int> &values)
{
    map<int, int> frequency;
    for (int value : values)
        ++frequency[value];
    int answer = 0, bestCount = 0;
    for (const auto &[value, count] : frequency)
    {
        if (count > bestCount)
        {
            answer = value;
            bestCount = count;
        }
    }
    return answer;
}

int main()
{
    cout << highestOccurring({1, 2, 2, 3, 3, 3}) << '\n';
}
