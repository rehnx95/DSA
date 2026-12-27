#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next, *back;
    node(int value, node *nextNode = nullptr, node *previous = nullptr)
        : data(value), next(nextNode), back(previous) {}
};

node *insertBeforeKth(node *head, int value, int k)
{
    if (k < 1)
        return head;
    if (k == 1)
    {
        node *newHead = new node(value, head);
        if (head)
            head->back = newHead;
        return newHead;
    }
    node *current = head;
    for (int position = 1; current && position < k; ++position)
        current = current->next;
    if (!current)
        return head;
    node *added = new node(value, current, current->back);
    current->back->next = added;
    current->back = added;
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
    head = insertBeforeKth(head, 4, 2);
    print(head);
}
