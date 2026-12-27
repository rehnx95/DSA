#include <bits/stdc++.h>
using namespace std;

int findCelebrity(const vector<vector<int>> &knows)
{
    int n = knows.size();
    int candidate = 0;
    for (int person = 1; person < n; ++person)
    {
        if (knows[candidate][person])
            candidate = person;
    }
    for (int person = 0; person < n; ++person)
    {
        if (person != candidate &&
            (knows[candidate][person] || !knows[person][candidate]))
            return -1;
    }
    return candidate;
}

int main()
{
    vector<vector<int>> knows = {{0, 1, 0}, {0, 0, 0}, {0, 1, 0}};
    cout << findCelebrity(knows) << '\n';
}
