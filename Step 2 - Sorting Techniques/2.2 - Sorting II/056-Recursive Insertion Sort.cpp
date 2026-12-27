#include <bits/stdc++.h>
using namespace std;

void insertSorted(vector<int> &values, size_t index)
{
    if (index == 0 || values[index - 1] <= values[index])
        return;
    swap(values[index - 1], values[index]);
    insertSorted(values, index - 1);
}

void recursiveInsertionSort(vector<int> &values, size_t size)
{
    if (size <= 1)
        return;
    recursiveInsertionSort(values, size - 1);
    insertSorted(values, size - 1);
}

int main()
{
    vector<int> values = {5, 1, 4, 2, 8};
    recursiveInsertionSort(values, values.size());
    for (int value : values)
        cout << value << ' ';
    cout << '\n';
}
