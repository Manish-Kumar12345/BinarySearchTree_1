//4. Given the root node of a binary search tree and two integers low and high, return the sum of
// values of all nodes with a value in the inclusive range [low, high].
// [Leetcode 938]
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
    int sum = 0;
    int rangeSumBST(TreeNode *root, int lo, int hi){
        if(root == NULL) return 0;
        // work
        if(root->val >= lo && root->val <= hi){
            sum += root->val;
        }
        // recursive call
        if(root->val > lo) rangeSumBST(root->left, lo, hi);
        if(root->val < hi) rangeSumBST(root->right, lo, hi);
        return sum;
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

    int Sum = s.rangeSumBST(root, low, high);

    cout<<"Sum of values in range [" << low << ", " << high << "] is: " << Sum << endl;
}