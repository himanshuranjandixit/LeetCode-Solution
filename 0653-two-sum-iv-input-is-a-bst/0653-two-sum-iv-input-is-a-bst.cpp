/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
unordered_map<int,int>mpp;
    bool solution(TreeNode* root, int k){
        if(root==NULL) return false;
        int val = root->val;
        if(mpp.find(val)!= mpp.end()) return true;
        mpp[k-val]=1;
        bool left=false;
        bool right =false;
        if(root->left) left = solution(root->left,k);
        if(root->right) right = solution(root->right,k);
        return left | right;

    }
    bool findTarget(TreeNode* root, int k) {
        return solution(root,k);
        
    }
};