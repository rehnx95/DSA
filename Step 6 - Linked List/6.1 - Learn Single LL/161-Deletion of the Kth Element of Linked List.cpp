#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int value, node *nextNode = nullptr) : data(value), next(nextNode) {}
};

node *deleteAtPosition(node *head, int position)
{
    if (!head || position < 1)
        return head;
    if (position == 1)
    {
        node *next = head->next;
        delete head;
        return next;
    }
    node *current = head;
    for (int index = 1; current->next && index < position - 1; ++index)
        current = current->next;
    if (current->next)
    {
        node *removed = current->next;
        current->next = removed->next;
        delete removed;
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
    node *head = new node(2, new node(3, new node(5)));
    head = deleteAtPosition(head, 2);
    print(head);
}
