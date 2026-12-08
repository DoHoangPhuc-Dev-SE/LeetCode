/*
LC 2256 - Minimum Average Difference
Link: https://leetcode.com/problems/minimum-average-difference/
Hours Effort: 00:32:44
Solution: Prefix sum and total sum difference with separate check for the last element to avoid division by zero
Time: O(N), Space: O(1)
*/
int minimumAverageDifference(int* nums, int numsSize) {
    long long sumFirst = 0;
    long long sum = 0;
    long long min = 100000;
    int minAver = 0;
    for(int i = 0; i < numsSize;i++){
        sum += nums[i];
    }
    for(int i = 0; i < numsSize - 1;i++){
        sumFirst += nums[i];
        long long aver = llabs(sumFirst / (i + 1) - (sum - sumFirst) / (numsSize - i - 1));
        if(aver < min) {
            min = aver;
            minAver = i;
        }
    }
    long long last = sum / numsSize;
    if(last < min) minAver = numsSize - 1;
    return minAver;
}