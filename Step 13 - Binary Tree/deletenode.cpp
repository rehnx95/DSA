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

void attach(tree *leftnode, tree *rightnode)
{
    // WRONG before: if leftnode is nullptr, leftnode->right crashes
    if (leftnode == nullptr)
        return;

    while (true)
    {
        if (leftnode->right == nullptr)
        {
            leftnode->right = rightnode;
            break;
        }
        leftnode = leftnode->right;
    }
}

tree *deletenode(tree *root, int key)
{
    tree *curr = root;
    tree *prev = nullptr;
    while (true)
    {
        if (curr == nullptr)
            return root;
        if (curr->val == key)
        {
            tree *rightnode = curr->right;
            tree *leftnode = curr->left;
            curr->right = nullptr;

            // WRONG before: if leftnode is nullptr, attach() crashes;
            // the replacement subtree is just rightnode
            tree *replacement = leftnode;
            if (leftnode == nullptr)
            {
                replacement = rightnode;
            }
            else
            {
                attach(leftnode, rightnode);
            }

            // WRONG before: when deleting root, prev is nullptr so prev->left crashes
            if (prev == nullptr)
            {
                delete curr;
                return replacement;
            }

            // WRONG before: hardcoded prev->left = curr->left fails when curr is prev->right
            if (prev->left == curr)
            {
                prev->left = replacement;
            }
            else
            {
                prev->right = replacement;
            }

            delete curr;
            break;
        }
        else if (curr->val > key)
        {
            prev = curr;
            curr = curr->left;
        }
        else
        {
            prev = curr;
            curr = curr->right;
        }
    }
    return root;
}

int main()
{
    struct tree *root = new tree(8);
    root->left = new tree(5);
    root->right = new tree(12);
    root->left->left = new tree(2);
    root->left->right = new tree(7);
    root->right->left = new tree(10);
    root->right->right = new tree(13);
    root->left->left->left = new tree(1);
    root->left->left->right = new tree(3);
    root->left->right->left = new tree(6);
    root->left->right->right = new tree(8);
    root->left->left->right->right = new tree(4);
}
