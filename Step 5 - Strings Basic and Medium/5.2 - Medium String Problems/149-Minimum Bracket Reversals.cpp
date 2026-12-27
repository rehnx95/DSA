#include <bits/stdc++.h>
using namespace std;

int minimumReversals(const string &brackets)
{
    if (brackets.size() % 2)
        return -1;
    int open = 0, unmatchedClose = 0;
    for (char bracket : brackets)
    {
        if (bracket == '{')
            ++open;
        else if (open > 0)
            --open;
        else
            ++unmatchedClose;
    }
    return (open + 1) / 2 + (unmatchedClose + 1) / 2;
}

int main()
{
    cout << minimumReversals("}}{{") << '\n';
}
