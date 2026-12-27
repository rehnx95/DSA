#include <bits/stdc++.h>
using namespace std;

long long candy(const vector<int> &ratings)
{
    if (ratings.empty())
        return 0;
    vector<int> candies(ratings.size(), 1);
    for (size_t i = 1; i < ratings.size(); ++i)
    {
        if (ratings[i] > ratings[i - 1])
            candies[i] = candies[i - 1] + 1;
    }
    for (int i = static_cast<int>(ratings.size()) - 2; i >= 0; --i)
    {
        if (ratings[i] > ratings[i + 1])
            candies[i] = max(candies[i], candies[i + 1] + 1);
    }
    return accumulate(candies.begin(), candies.end(), 0LL);
}

int main()
{
    cout << candy({1, 0, 2}) << '\n';
}
