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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        if (inorder.empty()) return NULL;

        int index = postorder.size() - 1;

        function<TreeNode*(int, int)> build = [&](int start, int end) -> TreeNode* {

            if (start > end) {
                return NULL;
            }

            int val = postorder[index--];

            TreeNode* root = new TreeNode(val);

            int pos = start;

            while (inorder[pos] != val) {
                pos++;
            }

            root->right = build(pos + 1, end);

            root->left = build(start, pos - 1);

            return root;
        };

        return build(0, inorder.size() - 1);
    }
};
