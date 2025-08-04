// 3.Given the root of a binary search tree, return a balanced BST with the same node values.[Leetcode 1382]
#include<iostream>
#include<vector>
using namespace std;
struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL){};
};
class Solution{
public:
    void Inorder(TreeNode *root, vector<int>&ans){
        if(root == NULL) return;
        Inorder(root->left, ans);
        ans.push_back(root->val);
        Inorder(root->right, ans);
    }

    TreeNode *helper(vector<int>&arr, int lo , int hi){
        if(lo > hi) return NULL;
        int mid = lo + (hi-lo)/2;
        TreeNode *root = new TreeNode(arr[mid]);
        root->left = helper(arr, lo, mid - 1);
        root->right = helper(arr, mid + 1, hi);
        return root;
    }
};
int main(){
    Solution s;
    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    vector<int>ans;
    s.Inorder(root, ans);
    TreeNode *balancedRoot = s.helper(ans, 0, ans.size() - 1);
    
    // Output the balanced BST (for testing purposes)
    cout << "Balanced BST root value: " << balancedRoot->val << endl;
    
    return 0;
}