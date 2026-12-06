//// 872. Ò¶×ÓÏàËÆµÄÊ÷
//
///**
// * Definition for a binary tree node.
// * struct TreeNode {
// *     int val;
// *     struct TreeNode *left;
// *     struct TreeNode *right;
// * };
// */
//void dfs(struct TreeNode* root, int* leaves, int* n)
//{
//    if (root->left || root->right)
//    {
//        if (root->left) dfs(root->left, leaves, n);
//        if (root->right) dfs(root->right, leaves, n);
//    }
//    else
//        leaves[(*n)++] = root->val;
//}
//bool leafSimilar(struct TreeNode* root1, struct TreeNode* root2)
//{
//    int* leaves1 = (int*)malloc(sizeof(int) * 100);
//    int* leaves2 = (int*)malloc(sizeof(int) * 100);
//    int size1 = 0, size2 = 0;
//    dfs(root1, leaves1, &size1);
//    dfs(root2, leaves2, &size2);
//    bool flag = true;
//    if (size1 != size2) flag = false;
//    for (int i = 0; i < size1 && flag; i++)
//    {
//        if (leaves1[i] != leaves2[i])
//            flag = false;
//    }
//    free(leaves1);
//    free(leaves2);
//    return flag;
//}
//
