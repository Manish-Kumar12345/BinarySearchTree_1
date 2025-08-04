// 701. Insert into a Binary Search Tree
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
    TreeNode *insertIntoBST(TreeNode *root, int val){
        // base case
        if(root == NULL) return new TreeNode(val);
        else if(root->val > val){
            if(root->left == NULL){
                TreeNode *temp = new TreeNode(val);
                root->left = temp;
            }
            else insertIntoBST(root->left, val);
        }
        else{
            if(root->right == NULL){
                TreeNode *temp = new TreeNode(val);
                root->right = temp;
            }
            else insertIntoBST(root->right, val);
        }
        return root; // return the unchanged root pointer
    }
    void display(TreeNode *root){
        if(root == NULL) return;
        cout<<root->val<<" ";
        display(root->left);
        display(root->right);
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
    int val = 5;
    //  Tree before insertion
    sol.display(root);
    TreeNode *result = sol.insertIntoBST(root, val);
    cout<<endl;
    // Output the value of the inserted node
    sol.display(root);

    return 0;
}