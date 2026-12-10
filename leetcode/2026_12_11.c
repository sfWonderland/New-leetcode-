//// 3319. 第 K 大的完美二叉子树的大小
//
///**
// * Definition for a binary tree node.
// * struct TreeNode {
// *     int val;
// *     struct TreeNode *left;
// *     struct TreeNode *right;
// * };
// */
//void up(int* heap, int i)
//{
//    int x = heap[i];
//    for (int j = (i - 1) / 2; i > 0; j = (j - 1) / 2)
//    {
//        if (heap[j] <= x) break;
//        heap[i] = heap[j];
//        i = j;
//    }
//    heap[i] = x;
//}
//void down(int* heap, int i, int n)
//{
//    int x = heap[i];
//    for (int j = 2 * i + 1; j < n; j = 2 * j + 1)
//    {
//        if (j < n - 1 && heap[j + 1] < heap[j]) j++;
//        if (heap[j] >= x) break;
//        heap[i] = heap[j];
//        i = j;
//    }
//    heap[i] = x;
//}
//void push(int* heap, int* n, int k, int x)
//{
//    if (*n < k)
//    {
//        heap[*n] = x;
//        up(heap, (*n)++);
//    }
//    else if (heap[0] < x)
//    {
//        heap[0] = x;
//        down(heap, 0, k);
//    }
//}
//int dfs(struct TreeNode* node, int* heap, int* n, int k)
//{
//    if (node == NULL) return 0;
//    int left = dfs(node->left, heap, n, k);
//    int right = dfs(node->right, heap, n, k);
//    if (left != right || left == -1) return -1;
//    int sum = 2 * left + 1;
//    push(heap, n, k, sum);
//    return sum;
//}
//int kthLargestPerfectSubtree(struct TreeNode* root, int k)
//{
//    int* heap = (int*)malloc(sizeof(int) * k);
//    int heapSize = 0;
//    dfs(root, heap, &heapSize, k);
//    int ans = heapSize < k ? -1 : heap[0];
//    free(heap);
//    return ans;
//}
//
