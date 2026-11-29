/*
LC 746 - Min Cost Climbing Stairs
Link: https://leetcode.com/problems/min-cost-climbing-stairs/
Hours Effort: 01:19:19
Solution: Bottom-Up Dynamic Programming (1D DP Array)
Time: O(n), Space: O(n)
*/
int minCostClimbingStairs(int* cost, int costSize) {
   int* dp = (int*)malloc(sizeof(int) * (costSize + 1));
   dp[0] = 0;
   dp[1] = 0;
   for(int i = 2; i <= costSize;i++){
     int way1 = dp[i - 1] + cost[i - 1];
     int way2 = dp[i - 2] + cost[i - 2];
     dp[i] = way1;
     if(way2 < way1) dp[i] = way2;
   } 
   int ans = dp[costSize];
   free(dp);
   return ans;
}