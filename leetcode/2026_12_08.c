//// 457. 环形数组是否存在循环
//
//#define OFFSET 100010
//bool check(int* nums, int n, int start)
//{
//    int cur = start, tag = start + OFFSET, last = -1;
//    bool flag = nums[start] > 0; // 遍历方向
//    while (true)
//    {
//        int next = (cur + nums[cur] % n + n) % n;
//        last = nums[cur];
//        nums[cur] = tag;
//        if (cur == next) return false; // 自循环
//        cur = next;
//        if (cur == start) return true; // 循环
//        // 该元素已被遍历过的两种情况
//        // 若是本轮遍历过，是循环
//        // 若是前面遍历过，说明后续无循环（若有循环的话，应该已经结束遍历）
//        if (nums[cur] >= OFFSET) return nums[cur] == tag;
//        // 不同向
//        if ((nums[cur] > 0 && !flag) || (nums[cur] < 0 && flag)) return false;
//    }
//    return false; // 无意义
//}
//bool circularArrayLoop(int* nums, int numsSize)
//{
//    for (int i = 0; i < numsSize; i++)
//    {
//        if (check(nums, numsSize, i)) return true;
//    }
//    return false;
//}
//
