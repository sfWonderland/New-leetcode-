//// 145. 二叉树的后序遍历
//
///**
// * Definition for a binary tree node.
// * struct TreeNode {
// *     int val;
// *     struct TreeNode *left;
// *     struct TreeNode *right;
// * };
// */
// /**
//  * Note: The returned array must be malloced, assume caller calls free().
//  */
//int* postorderTraversal(struct TreeNode* root, int* returnSize)
//{
//    struct TreeNode* st[100];
//    int top = 0;
//    int* ans = (int*)malloc(sizeof(int) * 100);
//    *returnSize = 0;
//    struct TreeNode* cur = root;
//    struct TreeNode* pre = NULL;
//    while (cur || top > 0)
//    {
//        if (cur)
//        {
//            st[top++] = cur;
//            cur = cur->left;
//        }
//        else
//        {
//            cur = st[top - 1];
//            if (cur->right && pre != cur->right)
//                cur = cur->right;
//            else
//            {
//                ans[(*returnSize)++] = st[--top]->val;
//                pre = cur;
//                cur = NULL;
//            }
//        }
//    }
//    return ans;
//}
//
