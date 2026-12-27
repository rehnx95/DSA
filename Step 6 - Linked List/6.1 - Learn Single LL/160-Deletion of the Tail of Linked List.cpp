#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int value, node *nextNode = nullptr) : data(value), next(nextNode) {}
};

node *deleteTail(node *head)
{
    if (!head)
        return nullptr;
    if (!head->next)
    {
        delete head;
        return nullptr;
    }
    node *current = head;
    while (current->next->next)
        current = current->next;
    delete current->next;
    current->next = nullptr;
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
    head = deleteTail(head);
    print(head);
}
