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
        left = right = nullptr;
    }
};

void preorder(tree *node, vector<int> &ans)
{
    if (node == nullptr)
        return;
    ans.push_back(node->val);
    preorder(node->left, ans);
    preorder(node->right, ans);
}

void preorderiter(tree *node, vector<int> &ans)
{
    stack<tree *> st;
    tree *tempnode = node;
    st.push(tempnode);
    while (true)
    {
        if (!st.empty())
        {
            tempnode = st.top();
            st.pop();
            ans.push_back(tempnode->val);
            if (tempnode->right != nullptr)
                st.push(tempnode->right);
            if (tempnode->left != nullptr)
                st.push(tempnode->left);
        }
        else
            break;
    }
}

void inorder(tree *node, vector<int> &ans)
{
    if (node == nullptr)
        return;
    inorder(node->left, ans);
    ans.push_back(node->val);
    inorder(node->right, ans);
}

void inorderiter(tree *node, vector<int> &ans)
{
    stack<tree *> st;
    while (true)
    {
        if (node != nullptr)
        {
            st.push(node);
            node = node->left;
        }
        else
        {
            if (st.empty())
                break;
            node = st.top();
            st.pop();
            ans.push_back(node->val);
            node = node->right;
        }
    }
}

void postorder(tree *node, vector<int> &ans)
{
    if (node == nullptr)
        return;
    postorder(node->left, ans);
    postorder(node->right, ans);
    ans.push_back(node->val);
}

void levelorder(tree *node, vector<vector<int>> &ans)
{
    if (node == nullptr)
        return;
    queue<tree *> q;
    q.push(node);
    while (!q.empty())
    {
        int s = q.size();
        vector<int> temp;
        for (int i = 0; i < s; i++)
        {
            tree *tempnode = q.front();
            q.pop();
            temp.push_back(tempnode->val);
            if (tempnode->left != nullptr)
                q.push(tempnode->left);
            if (tempnode->right != nullptr)
                q.push(tempnode->right);
        }
        ans.push_back(temp);
    }
}

void show(const vector<int> &ans)
{
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
    cout << endl;
}

void show(const vector<vector<int>> &ans)
{
    for (int i = 0; i < ans.size(); i++)
    {
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    tree *root = new tree(3);
    root->left = new tree(5);
    root->right = new tree(7);
    root->left->left = new tree(15);
    root->left->right = new tree(11);
    root->right->left = new tree(12);
    root->right->right = new tree(19);
    root->left->right->left = new tree(23);

    vector<int> dfsAns;

    preorder(root, dfsAns);
    show(dfsAns);
    dfsAns.clear();

    preorderiter(root, dfsAns);
    show(dfsAns);
    dfsAns.clear();

    inorder(root, dfsAns);
    show(dfsAns);
    dfsAns.clear();

    inorderiter(root, dfsAns);
    show(dfsAns);
    dfsAns.clear();

    postorder(root, dfsAns);
    show(dfsAns);

    vector<vector<int>> levelAns;
    levelorder(root, levelAns);
    show(levelAns);

    return 0;
}
