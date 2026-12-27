#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next, *back;
    node(int value, node *nextNode = nullptr, node *previous = nullptr)
        : data(value), next(nextNode), back(previous) {}
};

node *insertBeforeNode(node *head, node *target, int value)
{
    if (!target)
        return head;
    if (target == head)
    {
        node *newHead = new node(value, head);
        head->back = newHead;
        return newHead;
    }
    node *previous = target->back;
    node *added = new node(value, target, previous);
    previous->next = added;
    target->back = added;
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
    node *head = new node(2, new node(5));
    head->next->back = head;
    head = insertBeforeNode(head, head->next, 4);
    print(head);
}
