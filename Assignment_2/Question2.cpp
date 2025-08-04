// 2. Given a BST and two keys in it. Find the distance between the two keys. I may be assumed that both keys are present in the BST.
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
    int distanceFromRoot(TreeNode *root, int x){
        if(root->val == x) return 0;
        else if(root->val > x) return 1 + distanceFromRoot(root->left, x);
        else return 1 + distanceFromRoot(root->right, x);
    }
    int distance(TreeNode *root, int a , int b){
        if(!root) return 0;
        if(root->val > a && root->val > b) return distance(root->left, a, b);
        if(root->val < a && root->val < b) return distance(root->right, a, b);

        // found the LCA
            int d1 = distanceFromRoot(root, a);
            int d2 = distanceFromRoot(root, b);
            return d1 + d2;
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
    int a = 7, b = 15;
    int dist = s.distance(root, a, b);
    cout << "Distance between " << a << " and " << b << " is: " << dist << endl;
    return 0;
} 