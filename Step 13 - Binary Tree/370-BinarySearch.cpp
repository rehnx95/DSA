#include <bits/stdc++.h>
using namespace std;

struct tree
{
    int val;
    tree *left;
    tree *right;
    tree(int dat)
    {
        val = dat;
        left = NULL;
        right = NULL;
    }
};

void ans(tree *node, vector<int> &ds)
{
    ds.push_back(node->val);
    if (node->left != nullptr)
        ds.push_back(node->left->val);
    if (node->right != nullptr)
        ds.push_back(node->right->val);
}

void find(tree *node, int data, vector<int> &ds, int &check)
{
    if (node == nullptr || check == -1)
        return;
    if (node->val == data)
    {
        ans(node, ds);
        check = -1;
        return;
    }
    find(node->left, data, ds, check);
    find(node->right, data, ds, check);
}

int main()
{
    struct tree *root = new tree(4);
    root->left = new tree(2);
    root->right = new tree(9);
    root->left->right = new tree(3);
    root->left->left = new tree(1);
    root->left->left->left = new tree(9);
    root->left->left->right = new tree(6);
    root->right->left = new tree(8);
    root->right->right = new tree(7);
    vector<int> ds;
    int check = 0;
    find(root, 1, ds, check);
    for (int i = 0; i < ds.size(); i++)
    {
        cout << ds[i] << " ";
    }
}

// /**
//  * Definition for a binary tree node.
//  * struct TreeNode {
//  *     int val;
//  *     TreeNode *left;
//  *     TreeNode *right;
//  *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//  * };
//  */
// class Solution {
// public:

// void ans(TreeNode* node, vector<int>&ds){
//     if(node->left!=nullptr) ds.push_back(node->val);
//     if(node->right!=nullptr) ds.push_back(node->val);
// }

// void find(TreeNode* node,int data,vector<int>&ds,int &check){
//     if(node==nullptr || check=-1) return ;
//     if(node->val==data) {
//         ans(node,ds);
//         check=-1;
//         return;
//     }
//     find(node->left,data,ds,check);
//     find(node->right,data,ds,check);
// }

//     TreeNode* searchBST(TreeNode* root, int val) {
//         vector<int>ds;
//         find(root,val,ds,0);
//     }
// };