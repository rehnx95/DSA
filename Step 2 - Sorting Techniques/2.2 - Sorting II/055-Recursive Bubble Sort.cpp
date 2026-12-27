#include <bits/stdc++.h>
using namespace std;

void recursiveBubbleSort(vector<int> &values, size_t end)
{
    if (end <= 1)
        return;
    for (size_t i = 0; i + 1 < end; ++i)
    {
        if (values[i] > values[i + 1])
            swap(values[i], values[i + 1]);
    }
    recursiveBubbleSort(values, end - 1);
}

int main()
{
    vector<int> values = {5, 1, 4, 2, 8};
    recursiveBubbleSort(values, values.size());
    for (int value : values)
        cout << value << ' ';
    cout << '\n';
}
