#include<iostream>
#include<vector>
#include<limits.h>
#include<cmath>
#include<algorithm>
using namespace std;
struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL){};
};
class Solution{
public: 
    // long long maxTree(TreeNode *root){
    //     if(root == NULL) return LLONG_MIN;
    //     else return max(root->val, max(maxTree(root->left), maxTree(root->right)));
    // }
    // long long minTree(TreeNode *root){
    //     if(root == NULL) return LLONG_MAX;
    //     else return min(root->val, min(minTree(root->left), minTree(root->right)));
    // }
    // bool isValidBST(TreeNode *root){
    //     if(root == NULL) return true;
    //     else if((long long)(root->val) <= maxTree(root->left)) return false;
    //     else if((long long)(root->val) >= minTree(root->right)) return false;
    //     else return isValidBST(root->left) && isValidBST(root->right);
    // }

    // Method 2: Using the range approach
    void inOrder(TreeNode *root, vector<int>&ans){
        if(root == NULL) return;
        inOrder(root->left, ans);
        ans.push_back(root->val);
        inOrder(root->right, ans);
    }
    bool isValidBST(TreeNode *root) {
        vector<int> ans;
        inOrder(root, ans);
        for(int i = 1; i < ans.size(); i++) {
            if(ans[i] <= ans[i-1]) return false;
        }
        return true;
    }
};
int main(){
    TreeNode *root = new TreeNode(2);
    root->left = new TreeNode(1);
    root->right = new TreeNode(3);

    Solution sol;

    // Method 1: Using max and min
    // bool ans = sol.isValidBST(root);
    // cout << (ans ? "true" : "false") << endl;

    // Method 2: Using in-order traversal
    // vector<int>ans;
    // sol.inOrder(root, ans);
    
    cout<<sol.isValidBST(root) << endl; // Output: 1 (true)
}