#include <bits/stdc++.h>
using namespace std;

void printSubsequences(const vector<int> &values, size_t index, vector<int> &current)
{
    if (index == values.size())
    {
        cout << "{ ";
        for (int value : current)
            cout << value << ' ';
        cout << "}\n";
        return;
    }

    current.push_back(values[index]);
    printSubsequences(values, index + 1, current);
    current.pop_back();
    printSubsequences(values, index + 1, current);
}

int main()
{
    vector<int> values = {1, 2, 3};
    vector<int> current;
    printSubsequences(values, 0, current);
}
