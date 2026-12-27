#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int value, node *nextNode = nullptr) : data(value), next(nextNode) {}
};

node *insertAtPosition(node *head, int value, int position)
{
    if (position < 1)
        return head;
    if (position == 1)
        return new node(value, head);
    node *current = head;
    for (int index = 1; current && index < position - 1; ++index)
        current = current->next;
    if (current)
        current->next = new node(value, current->next);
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
    head = insertAtPosition(head, 4, 3);
    print(head);
}
