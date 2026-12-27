#include <bits/stdc++.h>
using namespace std;

int secondHighestFrequencyElement(const vector<int> &values)
{
    map<int, int> frequency;
    for (int value : values)
        ++frequency[value];
    int highest = 0, second = 0;
    int answer = -1;
    for (const auto &[value, count] : frequency)
    {
        if (count > highest)
        {
            second = highest;
            highest = count;
            answer = value;
        }
        else if (count > second && count < highest)
        {
            second = count;
            answer = value;
        }
    }
    return second == 0 ? -1 : answer;
}

int main()
{
    cout << secondHighestFrequencyElement({1, 1, 2, 2, 2, 3, 3}) << '\n';
}
