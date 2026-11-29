/*
LC 746 - Min Cost Climbing Stairs
Link: https://leetcode.com/problems/min-cost-climbing-stairs/
Hours Effort: 01:11:47
Result: Wrong Answer (182 / 286 testcases passed)
Status: In Progress
Solution: Greedy / Local Step Comparison (Attempt before DP)
*/
int minCostClimbingStairs(int* cost, int costSize) {
    int min = 0;
    int sum1 = 0;
    int sum2 = 0;
    for(int i = 0; i < costSize - 1; i++){
        if(cost[i + 1] <= cost[i]) {
            sum1 += cost[i + 1];
            i += 1;
        }
        // if(cost[i + 1] == cost[i + 2]) {
        //     sum1 = sum1 - cost[i + 1] + cost[i + 2];
        //     i += 2;
        // }
        else sum1 += cost[i];
    } 
    for(int i = 1; i < costSize - 1; i++){
        if(cost[i + 1] < cost[i]) {
            sum2 += cost[i + 1];
            i += 1;
        } 
        // if(cost[i + 1] == cost[i + 2]){
        //     sum2 = sum2 - cost[i + 1] + cost[i + 2]; 
        //     i += 2;
        // }
        else sum2 += cost[i]; 
    }   
    if( sum1 < sum2) min = sum1;
    else min = sum2;
    return min;
}