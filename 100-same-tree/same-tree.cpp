/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        bool ans = true;

        if (p == nullptr && q != nullptr || p != nullptr && q == nullptr)
            return false;

        else if (p == nullptr && q == nullptr)
            return ans;

        if (p->val != q->val)
            return false;

        if (p->left != nullptr && q->left == nullptr ||
            p->left == nullptr && q->left != nullptr) {
            return false;
        } else if (p->left != nullptr && q->left != nullptr) {
            ans = isSameTree(p->left, q->left);
            if (ans == false)
                return false;
        }

        if (p->right != nullptr && q->right == nullptr ||
            p->right == nullptr && q->right != nullptr) {
            return false;
        } else if (p->right != nullptr && q->right != nullptr) {
            ans = isSameTree(p->right, q->right);
            if (ans == false)
                return false;
        }

        return ans;
    }
};