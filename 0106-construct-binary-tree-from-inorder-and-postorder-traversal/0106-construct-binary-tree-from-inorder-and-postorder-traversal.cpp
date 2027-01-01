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
    unordered_map<int, int> mp;
    TreeNode* build(vector<int>& inorder, vector<int>& postorder, int& end, int m, int n) {
        if (m > n) return NULL;
        int val = postorder[end--];
        TreeNode* root = new TreeNode(val);
        int pos = mp[val];
        root->right = build(inorder, postorder, end, pos + 1, n);
        root->left = build(inorder, postorder, end, m, pos - 1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }
        int end = postorder.size() - 1;
        return build(inorder, postorder, end, 0, inorder.size() - 1);
    }
};