// 2. kth Smallest element in a BST [Leetcode 230]
#include<iostream>
using namespace std;
struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL){};
};
class Solution{
public:
    void inOrder(TreeNode *root, vector<int>&ans){
        if(root == NULL) return;
        inOrder(root->left, ans);
        ans.push_back(root->val);
        inOrder(root->right, ans);
    }
};
int main(){
    TreeNode *root = new TreeNode(5);
    root->left = new TreeNode(3);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);
    root->left->left->left = new TreeNode(1);

    Solution sol;

    vector<int>ans;
    sol.inOrder(root, ans);

    int k = 5; // Example: find the 3rd smallest element
    if(k > 0 && k <= ans.size()) {
        cout << "The " << k << "rd smallest element in the BST is: " << ans[k-1] << endl;
    } else {
        cout << "k is out of bounds." << endl;
    }

    return 0;
}