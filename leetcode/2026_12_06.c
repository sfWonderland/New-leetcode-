//// 4074. 和为目标值的最大乘积对
//
///**
// * Note: The returned array must be malloced, assume caller calls free().
// */
//int* maxProductPair(int* nums, int numsSize, int target, int* returnSize)
//{
//    *returnSize = 2;
//    int* ans = (int*)malloc(sizeof(int) * 2);
//    ans[0] = ans[1] = -1;
//    int max = -10001;
//    int map[201] = { 0 };
//    for (int i = 0; i < numsSize; i++)
//    {
//        int x = nums[i], y = target - nums[i];
//        map[x + 100] = i + 1;
//        if (y < -100 || y > 100 || y == x || map[y + 100] == 0) continue;
//        if (x * y > max)
//        {
//            max = x * y;
//            ans[0] = x > y ? i : map[y + 100] - 1;
//            ans[1] = x > y ? map[y + 100] - 1 : i;
//        }
//    }
//    return ans;
//}
//
