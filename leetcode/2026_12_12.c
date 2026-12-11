//// 589. N ²æÊ÷µÄÇ°Ğò±éÀú
//
///**
// * Definition for a Node.
// * struct Node {
// *     int val;
// *     int numChildren;
// *     struct Node** children;
// * };
// */
//
// /**
//  * Note: The returned array must be malloced, assume caller calls free().
//  */
//typedef struct
//{
//    struct Node* node;
//    int num;
//}Stack;
//int* preorder(struct Node* root, int* returnSize)
//{
//    *returnSize = 0;
//    if (root == NULL) return NULL;
//    int* ans = (int*)malloc(sizeof(int) * 10000);
//    Stack st[1000];
//    int top = 0;
//    st[top].node = root;
//    st[top++].num = 0;
//    while (top > 0)
//    {
//        struct Node* node = st[top - 1].node;
//        int num = st[top - 1].num;
//        if (num == 0)
//        {
//            ans[(*returnSize)++] = node->val;
//        }
//        if (num == node->numChildren)
//        {
//            top--;
//            continue;
//        }
//        st[top - 1].num++;
//        st[top].node = node->children[num];
//        st[top++].num = 0;
//    }
//    return ans;
//}
//
