#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> dynamicArray = {1, 2};
    list<int> linkedList = {3, 4};
    stack<int> lifo;
    queue<int> fifo;

    dynamicArray.push_back(5);
    linkedList.push_front(2);
    lifo.push(6);
    fifo.push(7);

    cout << dynamicArray.back() << ' ' << linkedList.front() << ' '
         << lifo.top() << ' ' << fifo.front() << '\n';
}
