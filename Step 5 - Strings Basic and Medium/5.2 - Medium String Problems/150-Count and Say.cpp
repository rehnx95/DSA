#include <bits/stdc++.h>
using namespace std;

string countAndSay(int n)
{
    string current = "1";
    for (int term = 2; term <= n; ++term)
    {
        string next;
        for (size_t i = 0; i < current.size();)
        {
            size_t end = i;
            while (end < current.size() && current[end] == current[i])
                ++end;
            next += to_string(end - i);
            next += current[i];
            i = end;
        }
        current = move(next);
    }
    return current;
}

int main()
{
    cout << countAndSay(5) << '\n';
}
