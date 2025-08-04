// 700. Search in a Binary Search Tree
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
    TreeNode *searchBST(TreeNode *root, int val){
        // base case
        if(root == NULL || root->val == val) return root;
        else if(root->val > val) return searchBST(root->left, val);
        else return searchBST(root->right, val);
    }
};
int main(){
    // Example usage
    TreeNode *root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);

    Solution sol;
    int val = 2;
    TreeNode *result = sol.searchBST(root, val);
    
    if(result != NULL) {
        cout << "Found node with value: " << result->val << endl;
    } else {
        cout << "Node not found." << endl;
    }

    return 0;
}