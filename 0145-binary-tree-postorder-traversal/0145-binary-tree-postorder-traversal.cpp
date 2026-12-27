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
    void ord(TreeNode* head,vector<int>& ans){
        if (head==nullptr) return;
        ord(head->left,ans);
        ord(head->right,ans);
        ans.push_back(head->val);
    }
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> pre;
        ord(root,pre);
        return pre;
    }
};