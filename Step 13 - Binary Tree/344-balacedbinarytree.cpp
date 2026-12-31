#include <bits/stdc++.h>
using namespace std;

struct tree
{
    int val;
    tree *left;
    tree *right;
    tree(int data)
    {
        val = data;
        left = NULL;
        right = NULL;
    }
};

int maxdepth(tree *node)
{
    if (node == nullptr)
    {
        return 0;
    }
    int leftdepth = maxdepth(node->left);
    if (leftdepth == -1)
        return -1;
    int righdepth = maxdepth(node->right);
    if (righdepth == -1)
        return -1;
    if (abs(leftdepth - righdepth) > 1)
        return -1;
    return 1 + max(leftdepth, righdepth);
}

bool isbalance(tree *node)
{
    return maxdepth(node) != -1;
}

int main()
{
    struct tree *root = new tree(3);
    root->left = new tree(5);
    root->right = new tree(7);
    root->left->right = new tree(11);
    root->left->left = new tree(15);
    root->right->left = new tree(12);
    root->right->left = new tree(12);
    root->right->left = new tree(12);

    cout << isbalance(root);
}