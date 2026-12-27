#include <bits/stdc++.h>
using namespace std;

int main()
{
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    for (int value : {4, 1, 7, 3})
    {
        maxHeap.push(value);
        minHeap.push(value);
    }
    cout << "Max heap top: " << maxHeap.top() << '\n';
    cout << "Min heap top: " << minHeap.top() << '\n';
}
