/*
LC 3545 - Minimum Deletions for At Most K Distinct Characters
Link: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
Hours Effort: 00:25:49
Solution: Frequency counting, ascending sort, and greedy deletion of lowest frequencies
Time: O(N + 26^2), Space: O(1)
*/
int minDeletion(char* s, int k) {
    int a[26] = {0};
    int dis = 0;
    int del = 0;
    for(int i = 0; s[i] != '\0';i++){
        a[s[i] - 'a']++;
        if(a[s[i] - 'a'] == 1) dis++;
    }
    for(int i = 0; i <= 25;i++){
        for(int j = i + 1; j < 26;j++){
            if(a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    for(int i = 0; i < 26 && dis > k; i++){
        if(a[i]){
            del += a[i];
            dis--;
        }
    }
    return del;
}