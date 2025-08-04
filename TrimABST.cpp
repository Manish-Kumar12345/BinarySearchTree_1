//669. Trim a Binary Search Tree
#include<iostream>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {};
};
class Solution{
public:
    void trim(TreeNode *root, int lo, int hi){
        // base case
        if(root == NULL) return;
        while(root->left != NULL){
            if(root->left->val < lo) root->left = root->left->right;
            else if(root->left->val > hi) root->left = root->left->left;
            else break;
        }
        while(root->right != NULL){
            if(root->right->val > hi) root->right = root->right->left;
            else if(root->right->val < lo) root->right = root->right->right;
            else break;
        }
        trim(root->left, lo, hi);
        trim(root->right, lo, hi);
    }
    TreeNode *trimBST(TreeNode *root, int lo, int hi){
        TreeNode *dummy = new TreeNode(INT_MAX);
        dummy->left = root;
        trim(dummy, lo, hi);
        return dummy->left;
    }
    void display(TreeNode *root){
        if(root == NULL) return;
        cout << root->val << " ";
        display(root->left);
        display(root->right);
    }
};
int main(){
    Solution s;
    TreeNode *root = new TreeNode(10);
    root->left = new TreeNode(5);
    root->right = new TreeNode(15);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(7);
    root->right->right = new TreeNode(18);
    
    int low = 7, high = 15;
    TreeNode *trimmedRoot = s.trimBST(root, low, high);
    
    // Output the trimmed tree (for testing purposes)
    // This part is not implemented, but you can traverse the tree to verify the result.
    s.display(trimmedRoot);
    return 0;
}