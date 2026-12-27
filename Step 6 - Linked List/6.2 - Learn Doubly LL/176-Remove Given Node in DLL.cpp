#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next, *back;
    node(int value, node *nextNode = nullptr, node *previous = nullptr)
        : data(value), next(nextNode), back(previous) {}
};

node *removeNode(node *head, node *target)
{
    if (!target)
        return head;
    if (target->back)
        target->back->next = target->next;
    else
        head = target->next;
    if (target->next)
        target->next->back = target->back;
    delete target;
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
    node *head = new node(2, new node(3, new node(5)));
    head->next->back = head;
    head->next->next->back = head->next;
    head = removeNode(head, head->next);
    print(head);
}
