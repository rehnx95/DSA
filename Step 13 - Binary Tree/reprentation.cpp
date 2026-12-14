#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *left;
    node *right;
    node(int val)
    {
        data = val;
        left = NULL;
        right = NULL;
    }
};

int main()
{
    struct node *root = new node(3);
    root->left = new node(5);
    root->right = new node(7);
    root->left->right = new node(11);
}