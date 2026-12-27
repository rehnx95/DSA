#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int value, node *nextNode = nullptr) : data(value), next(nextNode) {}
};

node *insertBeforeValue(node *head, int value, int target)
{
    if (!head)
        return head;
    if (head->data == target)
        return new node(value, head);
    node *current = head;
    while (current->next && current->next->data != target)
        current = current->next;
    if (current->next)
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
    head = insertBeforeValue(head, 4, 5);
    print(head);
}
