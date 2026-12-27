#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next, *back;
    node(int value, node *nextNode = nullptr, node *previous = nullptr)
        : data(value), next(nextNode), back(previous) {}
};

node *deleteTail(node *head)
{
    if (!head)
        return nullptr;
    if (!head->next)
    {
        delete head;
        return nullptr;
    }
    node *tail = head;
    while (tail->next)
        tail = tail->next;
    tail->back->next = nullptr;
    delete tail;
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
    node *head = new node(2, new node(3));
    head->next->back = head;
    head = deleteTail(head);
    print(head);
}
