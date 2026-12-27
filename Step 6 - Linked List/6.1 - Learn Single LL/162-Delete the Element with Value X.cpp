#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int value, node *nextNode = nullptr) : data(value), next(nextNode) {}
};

node *deleteValue(node *head, int value)
{
    if (!head)
        return nullptr;
    if (head->data == value)
    {
        node *next = head->next;
        delete head;
        return next;
    }
    node *current = head;
    while (current->next && current->next->data != value)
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
    head = deleteValue(head, 3);
    print(head);
}
