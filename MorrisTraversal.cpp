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
    vector<int> morrisTraversal(TreeNode *root){
        vector<int>ans;
        TreeNode *curr = root;
        while(curr != NULL){
            if(curr->left != NULL){
                TreeNode *pred = curr->left;
                while(pred->right != NULL && pred->right != curr) pred = pred->right;
                if(pred->right == NULL){
                    pred->right = curr;
                    curr = curr->left;
                }
                else{
                    pred->right = NULL;
                    ans.push_back(curr->val);
                    curr = curr->right;
                }
            }
            else{
                ans.push_back(curr->val);
                curr = curr->right;
            }
        }
        return ans;
    }
};
int main(){
    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    
    Solution s;
    vector<int> result = s.morrisTraversal(root);
    
    // Output the result
    for(int val : result){
        cout << val << " ";
    }
    
    return 0;
}