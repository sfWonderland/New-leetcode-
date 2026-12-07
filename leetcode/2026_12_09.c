//// 684. ÈßÓàÁ¬½Ó
//
///**
// * Note: The returned array must be malloced, assume caller calls free().
// */
//int find(int* parents, int x)
//{
//    int root = x;
//    while (parents[root] > 0)
//    {
//        root = parents[root];
//    }
//    while (x != root)
//    {
//        int tmp = parents[x];
//        parents[x] = root;
//        x = tmp;
//    }
//    return root;
//}
//
//void Union(int* parents, int x, int y)
//{
//    int a = find(parents, x);
//    int b = find(parents, y);
//    if (parents[a] > parents[b])
//    {
//        int tmp = a;
//        a = b;
//        b = tmp;
//    }
//    parents[a] += parents[b];
//    parents[b] = a;
//}
//
//int* findRedundantConnection(int** edges, int edgesSize, int* edgesColSize, int* returnSize)
//{
//    int n = edgesSize;
//    int parents[n + 1];
//    for (int i = 1; i <= n; i++)
//    {
//        parents[i] = -1;
//    }
//    *returnSize = 2;
//    for (int i = 0; i < n; i++)
//    {
//        int a = edges[i][0];
//        int b = edges[i][1];
//        if (find(parents, a) != find(parents, b))
//            Union(parents, a, b);
//        else
//            return edges[i];
//    }
//    return NULL;
//}
//
