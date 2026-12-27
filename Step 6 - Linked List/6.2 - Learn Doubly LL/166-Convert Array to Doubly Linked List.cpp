#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node *back;
    node(int value, node *previous = nullptr) : data(value), next(nullptr), back(previous) {}
};

node *convert(const vector<int> &values)
{
    node *head = nullptr, *tail = nullptr;
    for (int value : values)
    {
        node *current = new node(value, tail);
        if (tail)
            tail->next = current;
        else
            head = current;
        tail = current;
    }
    return head;
}

void print(node *head)
{
    for (node *current = head; current; current = current->next)
        cout << current->data << ' ';
    cout << '\n';
}

int main()
{
    node *head = convert({2, 3, 5});
    print(head);
}
