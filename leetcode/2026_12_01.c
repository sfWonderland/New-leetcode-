//// 623. 在二叉树中增加一行
//
///**
// * Definition for a binary tree node.
// * struct TreeNode {
// *     int val;
// *     struct TreeNode *left;
// *     struct TreeNode *right;
// * };
// */
//struct TreeNode* addNode(struct TreeNode* root, int val, int depth, bool left)
//{
//    if (depth == 1)
//    {
//        struct TreeNode* node = (struct TreeNode*)malloc(sizeof(struct TreeNode));
//        node->val = val;
//        node->left = node->right = NULL;
//        if (left) node->left = root;
//        else node->right = root;
//        return node;
//    }
//    if (!root) return NULL;
//    root->left = addNode(root->left, val, depth - 1, true);
//    root->right = addNode(root->right, val, depth - 1, false);
//    return root;
//}
//struct TreeNode* addOneRow(struct TreeNode* root, int val, int depth)
//{
//    return addNode(root, val, depth, 1);
//}
//
