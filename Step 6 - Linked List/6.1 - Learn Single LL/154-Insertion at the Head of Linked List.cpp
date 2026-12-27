#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int value, node *nextNode = nullptr) : data(value), next(nextNode) {}
};

node *insertHead(node *head, int value)
{
    return new node(value, head);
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
    head = insertHead(head, 1);
    print(head);
}
