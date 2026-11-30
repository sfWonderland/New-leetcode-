//// 2265. 统计值等于子树平均值的节点数
//
///**
// * Definition for a binary tree node.
// * struct TreeNode {
// *     int val;
// *     struct TreeNode *left;
// *     struct TreeNode *right;
// * };
// */
//int dfs(struct TreeNode* root, int* sum, int* cnt)
//{
//    if (root == NULL) return 0;
//    int suml = 0, sumr = 0;
//    int cntl = 0, cntr = 0;
//    int ans = dfs(root->left, &suml, &cntl);
//    ans += dfs(root->right, &sumr, &cntr);
//    *sum = suml + sumr + root->val;
//    *cnt = cntl + cntr + 1;
//    if (root->val == *sum / *cnt) ans++;
//    return ans;
//}
//int averageOfSubtree(struct TreeNode* root)
//{
//    int sum = 0, cnt = 0; // the value summary and the quantity of the nodes
//    return dfs(root, &sum, &cnt);
//}
//
