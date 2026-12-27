#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next, *back;
    node(int value, node *nextNode = nullptr, node *previous = nullptr)
        : data(value), next(nextNode), back(previous) {}
};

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
    node *head = new node(2, new node(3));
    head->next->back = head;
    head = insertBeforeHead(head, 1);
    print(head);
}
