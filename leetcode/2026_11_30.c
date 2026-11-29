//// 951. 翻转等价二叉树
//
///**
// * Definition for a binary tree node.
// * struct TreeNode {
// *     int val;
// *     struct TreeNode *left;
// *     struct TreeNode *right;
// * };
// */
//bool flipEquiv(struct TreeNode* root1, struct TreeNode* root2)
//{
//    if (root1 == NULL) return root2 == NULL;
//    if (root2 == NULL) return false;
//    if (root1->val != root2->val) return false;
//    if (flipEquiv(root1->left, root2->left)
//        && flipEquiv(root1->right, root2->right))  return true;
//
//    return flipEquiv(root1->right, root2->left)
//        && flipEquiv(root1->left, root2->right);
//}
//
