#include <bits/stdc++.h>
using namespace std;

struct node
{
    int val;
    node *left;
    node *right;
    node(int val)
    {
        val = val;
        left = NULL;
        right = NULL;
    }
};

void traversal(node *head)
{
}

int main()
{
    struct node *root = new node(3);
    root->left = new node(5);
    root->right = new node(7);
    root->left->right = new node(11);
    root->left->left = new node(15);
    root->right->left = new node(12);
    root->right->left = new node(12);
    root->right->left = new node(12);


}