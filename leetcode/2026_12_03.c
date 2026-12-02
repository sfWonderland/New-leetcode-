//// 3275. 第 K 近障碍物查询
//
///**
// * Note: The returned array must be malloced, assume caller calls free().
// */
//void up(int* heap, int i)
//{
//    int x = heap[i];
//    for (int j = (i - 1) / 2; i > 0; j = (j - 1) / 2)
//    {
//        if (heap[j] >= x) break;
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
//        if (j < n - 1 && heap[j + 1] > heap[j]) j++;
//        if (heap[j] <= x) break;
//        heap[i] = heap[j];
//        i = j;
//    }
//    heap[i] = x;
//}
//void push(int* heap, int* heapSize, int k, int x)
//{
//    if (*heapSize < k)
//    {
//        heap[*heapSize] = x;
//        up(heap, (*heapSize)++);
//    }
//    else if (heap[0] > x)
//    {
//        heap[0] = x;
//        down(heap, 0, k);
//    }
//}
//int* resultsArray(int** queries, int queriesSize, int* queriesColSize, int k, int* returnSize)
//{
//    int n = queriesSize;
//    int* heap = (int*)malloc(sizeof(int) * k);
//    int heapSize = 0;
//    int* ans = (int*)malloc(sizeof(int) * n);
//    for (int i = 0; i < n; i++)
//    {
//        int d = abs(queries[i][0]) + abs(queries[i][1]);
//        push(heap, &heapSize, k, d);
//        ans[i] = i >= k - 1 ? heap[0] : -1;
//    }
//    *returnSize = n;
//    return ans;
//}
//
