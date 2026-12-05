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

    int maxi;
    int maxPath(TreeNode* node) {
        if(node == NULL) return 0;

        int left = maxPath(node->left);
        int right = maxPath(node->right);

        int neeche_hi_ans = left + right + node->val;

        int koi_ek_acha = max(left , right) + node->val;

        int only_root_acha = node->val;

        maxi = max({maxi, neeche_hi_ans, koi_ek_acha, only_root_acha});

        return max(koi_ek_acha, only_root_acha);
    }

    int maxPathSum(TreeNode* root) {
        maxi = INT_MIN;
        maxPath(root);
        return maxi;
    }
};