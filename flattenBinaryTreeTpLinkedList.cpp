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
    vector<TreeNode*> flatten(TreeNode*root){
        vector<TreeNode*> ans;
        stack<TreeNode*> st;
        if(root != NULL) st.push(root);
        while(!st.empty()){
            TreeNode *temp = st.top();
            st.pop();
            ans.push_back(temp);
            if(temp->right != NULL) st.push(temp->right);
            if(temp->left != NULL) st.push(temp->left);
        }
        return ans;
    }
    // Method 2:
    void flatten2(TreeNode* root){
        if(root == NULL) return;
        TreeNode *l = root->left;
        TreeNode *r = root->right;
        root->left = NULL;
        root->right = NULL;
        flatten2(l);
        flatten2(r);
        root->right = l;
        TreeNode *temp = root;
        while(temp->right != NULL) temp = temp->right;
        temp->right = r;
        return;
    }

    void flatten3(TreeNode *root){
        if(root == NULL) return;
        TreeNode *curr = root;
        while(curr != NULL){
            if(curr->left != NULL){
                // save the right
                TreeNode *r = curr->right;
                curr->right = curr->left;
                // finding the pred
                TreeNode *pred = curr->left;
                while(pred->right != NULL) pred = pred->right;
                // linking
                pred->right = r;
                curr = curr->left;
            }
            else curr = curr->left;
        }
        TreeNode *temp = root;
        while(temp->right != NULL){
            temp->left = NULL; // setting left to NULL
            temp = temp->right;
        }
    }
};
int main(){
    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    
    Solution s;
    vector<TreeNode*> result = s.flatten(root);
    
    // Output the flattened tree
    for(TreeNode* node : result){
        cout << node->val << " ";
    }

    cout << endl;
    // Alternatively, using the second method to flatten the tree in place
    s.flatten2(root);

    // Output the flattened tree after in-place flattening
    TreeNode *temp = root;
    while(temp != NULL){
        cout << temp->val << " ";
        temp = temp->right;
    }

    cout << endl;
    // Using the third method to flatten the tree in place
    s.flatten3(root);
    // Output the flattened tree after in-place flattening
    temp = root;
    while(temp != NULL){
        cout << temp->val << " ";
        temp = temp->right;
    }
    return 0;
}