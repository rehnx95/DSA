#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next, *back;
    node(int value, node *nextNode = nullptr, node *previous = nullptr)
        : data(value), next(nextNode), back(previous) {}
};

node *insertBeforeHead(node *head, int value);

node *insertBeforeTail(node *head, int value)
{
    if (!head || !head->next)
        return insertBeforeHead(head, value);
    node *tail = head;
    while (tail->next)
        tail = tail->next;
    node *previous = tail->back;
    node *added = new node(value, tail, previous);
    previous->next = added;
    tail->back = added;
    return head;
}

node *insertBeforeHead(node *head, int value)
{
    node *newHead = new node(value, head);
    if (head)
        head->back = newHead;
    return newHead;
}

void print(node *head)
{
    for (node *current = head; current; current = current->next)
        cout << current->data << ' ';
    cout << '\n';
}

int main()
{
    node *head = new node(2, new node(5));
    head->next->back = head;
    head = insertBeforeTail(head, 4);
    print(head);
}
