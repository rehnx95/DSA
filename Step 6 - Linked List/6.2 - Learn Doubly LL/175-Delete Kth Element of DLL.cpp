#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next, *back;
    node(int value, node *nextNode = nullptr, node *previous = nullptr)
        : data(value), next(nextNode), back(previous) {}
};

node *deleteKth(node *head, int k)
{
    if (k < 1)
        return head;
    node *current = head;
    for (int position = 1; current && position < k; ++position)
        current = current->next;
    if (!current)
        return head;
    if (current->back)
        current->back->next = current->next;
    else
        head = current->next;
    if (current->next)
        current->next->back = current->back;
    delete current;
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
    head = deleteKth(head, 2);
    print(head);
}
