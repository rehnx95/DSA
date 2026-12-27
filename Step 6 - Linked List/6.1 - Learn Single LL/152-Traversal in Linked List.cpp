#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int value) : data(value), next(nullptr) {}
};

node *convert(const vector<int> &values)
{
    node *head = nullptr, *tail = nullptr;
    for (int value : values)
    {
        node *current = new node(value);
        if (!head)
            head = current;
        else
            tail->next = current;
        tail = current;
    }
    return head;
}

void traversal(node *head)
{
    for (node *current = head; current; current = current->next)
        cout << current->data << ' ';
    cout << '\n';
}

int main()
{
    node *head = convert({2, 3, 5});
    traversal(head);
}
