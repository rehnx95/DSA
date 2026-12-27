#include <bits/stdc++.h>
using namespace std;

int countOdd(const vector<int> &values)
{
    int count = 0;
    for (int value : values)
        count += value % 2 != 0;
    return count;
}

int main()
{
    cout << countOdd({1, 2, 3, 4, 5}) << '\n';
}
