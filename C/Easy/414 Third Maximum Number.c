/*
LC 414 - Third Maximum Number
Link: https://leetcode.com/problems/third-maximum-number/
Hours Effort: 00:11:03
Solution: Three-Variable Top-3 Tracking with LLONG_MIN
Time: O(n), Space: O(1)
*/
int thirdMax(int* nums, int numsSize) {
   long long m1 = LLONG_MIN, m2 = LLONG_MIN, m3 = LLONG_MIN; 
   for(int i = 0; i < numsSize;i++){
        int x = nums[i];
        if(x == m1 && x == m2 && x == m3) continue;
        if(x > m1){
            m3 = m2;
            m2 = m1;
            m1 = x;
        }
        if(x > m2 && x < m1){
            m3 = m2;
            m2 = x;
        }
        if(x > m3 && x < m2){
            m3 = x;
        }
   }
   if(m3 == LLONG_MIN) return m1;
   return m3;
}