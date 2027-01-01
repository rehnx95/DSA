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
}