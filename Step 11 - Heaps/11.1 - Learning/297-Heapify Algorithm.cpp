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

int main()
{
    vector<int> values = {3, 9, 2, 1, 4, 5};
    heapify(values, values.size(), 0);
    for (int value : values)
        cout << value << ' ';
    cout << '\n';
}
