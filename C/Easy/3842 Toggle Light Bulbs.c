/*
LC 3842 - Toggle Light Bulbs
Link: https://leetcode.com/problems/toggle-light-bulbs/
Hours Effort: 00:20:33
Solution: State Array Toggle & Ordered Collection
Time: O(n), Space: O(1)
*/
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int m[101] = {0};
    for(int i = 0; i < bulbsSize;i++){
        int x = bulbs[i];
        m[x] = !m[x];
    }
    int* ans = malloc(101 * sizeof(int));
    int count = 0;
    for(int i = 0; i < 101;i++){
        if(m[i] == 1) {
            ans[count++] = i;
        }
    }
        if(count == 0) {
            free(ans);
            *returnSize = 0;
            return NULL;
        }
        *returnSize = count;
        return ans;
}