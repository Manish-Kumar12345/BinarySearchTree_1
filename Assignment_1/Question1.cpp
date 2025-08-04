// 1.Find the nodes with minimum and maximum value in a Binary Search Tree.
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
    int findMin(TreeNode *root){
        if(root == NULL) return INT_MAX;
        while(root->left != NULL) {
            root = root->left;
        }
        return root->val;
    }
    int findMax(TreeNode *root){
        if(root == NULL) return INT_MIN;
        while(root->right != NULL){
            root = root->right;
        }
        return root->val;
    }
};
int main(){
    TreeNode *root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);

    Solution sol;

    int minVal = sol.findMin(root);
    int maxVal = sol.findMax(root);

    cout << "Minimum value in the BST: " << minVal << endl;
    cout << "Maximum value in the BST: " << maxVal << endl;

    return 0;
}