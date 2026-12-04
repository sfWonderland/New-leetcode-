//// 814. ¶þ²æÊ÷¼ôÖ¦
//
///**
// * Definition for a binary tree node.
// * struct TreeNode {
// *     int val;
// *     struct TreeNode *left;
// *     struct TreeNode *right;
// * };
// */
//struct TreeNode* pruneTree(struct TreeNode* root)
//{
//    if (!root) return NULL;
//    root->left = pruneTree(root->left);
//    root->right = pruneTree(root->right);
//    return root->val == 0 && !root->left && !root->right ? NULL : root;
//}
//
