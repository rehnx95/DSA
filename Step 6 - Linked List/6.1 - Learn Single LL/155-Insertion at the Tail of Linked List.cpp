#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int value) : data(value), next(nullptr) {}
};

node *insertTail(node *head, int value)
{
    node *added = new node(value);
    if (!head)
        return added;
    node *current = head;
    while (current->next)
        current = current->next;
    current->next = added;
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
    node *head = new node(2);
    head = insertTail(head, 3);
    head = insertTail(head, 5);
    print(head);
}
