#include <bits/stdc++.h>
using namespace std;

string longestPalindrome(const string &value)
{
    if (value.empty())
        return "";
    int bestStart = 0, bestLength = 1;
    auto expand = [&](int left, int right)
    {
        while (left >= 0 && right < static_cast<int>(value.size()) &&
               value[left] == value[right])
        {
            if (right - left + 1 > bestLength)
            {
                bestStart = left;
                bestLength = right - left + 1;
            }
            --left;
            ++right;
        }
    };

    for (int center = 0; center < value.size(); ++center)
    {
        expand(center, center);
        expand(center, center + 1);
    }
    return value.substr(bestStart, bestLength);
}

int main()
{
    cout << longestPalindrome("babad") << '\n';
}
