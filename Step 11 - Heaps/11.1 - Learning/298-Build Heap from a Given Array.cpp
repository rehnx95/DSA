#include <bits/stdc++.h>
using namespace std;

void heapify(vector<int> &values, int size, int root)
{
    int largest = root;
    int left = 2 * root + 1;
    int right = 2 * root + 2;
    if (left < size && values[left] > values[largest])
        largest = left;
    if (right < size && values[right] > values[largest])
        largest = right;
    if (largest != root)
    {
        swap(values[root], values[largest]);
        heapify(values, size, largest);
    }
}

void buildMaxHeap(vector<int> &values)
{
    for (int root = static_cast<int>(values.size()) / 2 - 1; root >= 0; --root)
        heapify(values, values.size(), root);
}

int main()
{
    vector<int> values = {3, 9, 2, 1, 4, 5};
    buildMaxHeap(values);
    for (int value : values)
        cout << value << ' ';
    cout << '\n';
}
