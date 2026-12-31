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
    unordered_map<int,int> mp;
    TreeNode* build(vector<int>& preorder, vector<int>& inorder, int start, int i, int j){
        if(i > j) return NULL;
        int Val = preorder[start];
        TreeNode* root = new TreeNode(Val);
        int pos = mp[Val];
        int left = pos - i;
        root->left = build(preorder, inorder, start + 1, i, pos - 1);
        root->right = build(preorder, inorder, start + left + 1, pos + 1, j);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int k = 0; k < inorder.size(); k++) {
            mp[inorder[k]] = k;
        }
        return build(preorder, inorder, 0, 0, inorder.size() - 1);
    }
};