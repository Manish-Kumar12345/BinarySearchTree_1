// 1. Given a BST, count subtrees in it whose nodes lie within a given range.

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
    int count = 0;
    int countSubtreesInRange(TreeNode *root, int lo, int hi){
        if(root == NULL) return 0;

        if(root->val >= lo && root->val <= hi){
            count++;
        }
        // Recursive calls
        countSubtreesInRange(root->left, lo, hi);
        countSubtreesInRange(root->right, lo, hi);
        return count;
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
    
    int count = s.countSubtreesInRange(root, low, high);
    
    cout << "Count of subtrees with nodes in range [" << low << ", " << high << "] is: " << count << endl;
    
    return 0;
}