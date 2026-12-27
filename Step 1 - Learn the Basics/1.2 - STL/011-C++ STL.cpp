#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> values = {3, 1, 3};
    set<int> uniqueValues(values.begin(), values.end());
    map<int, int> frequency;
    for (int value : values)
        ++frequency[value];
    queue<int> pending;
    stack<int> history;
    pending.push(1);
    history.push(2);
    cout << uniqueValues.size() << ' ' << frequency[3] << ' '
         << pending.front() << ' ' << history.top() << '\n';
}
