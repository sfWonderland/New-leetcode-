//// 102. ¶þ²æÊ÷µÄ²ãÐò±éÀú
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
//  * Return an array of arrays of size *returnSize.
//  * The sizes of the arrays are returned as *returnColumnSizes array.
//  * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
//  */
//int** levelOrder(struct TreeNode* root, int* returnSize, int** returnColumnSizes)
//{
//    *returnSize = 0;
//    if (!root) return NULL;
//    int** ans = (int**)malloc(sizeof(int*) * 2000);
//    *returnColumnSizes = (int*)malloc(sizeof(int) * 2000);
//    struct TreeNode* queue[2000];
//    int front = 0, rear = 0, floor = 0;
//    queue[front++] = root;
//    while (front > rear)
//    {
//        int start = rear;
//        rear = front;
//        ans[floor] = (int*)malloc(sizeof(int) * (rear - start));
//        (*returnColumnSizes)[floor] = rear - start;
//        for (int i = start; i < rear; i++)
//        {
//            ans[floor][i - start] = queue[i]->val;
//            if (queue[i]->left) queue[front++] = queue[i]->left;
//            if (queue[i]->right) queue[front++] = queue[i]->right;
//        }
//        floor++;
//    }
//    *returnSize = floor;
//    return ans;
//}
//
