/*
LC 3983 - Subsequence After One Replacement
Link: https://leetcode.com/problems/subsequence-after-one-replacement/
Hours Effort: 00:58:48
Solution: Prefix/Suffix Two-Pointer index arrays (left/right) with single replacement gap check
Time: O(n + m), Space: O(n)
*/
bool canMakeSubsequence(char* s, char* t) {
    int n = strlen(s);
    int m = strlen(t);
    int *left = malloc(n * sizeof(int));
    int *right = malloc(n * sizeof(int));
    int j = 0;
    for(int i = 0;i < n;i++){
        while(j < m && t[j] != s[i]) j++;
        if(j < m) {
            left[i] = j;
            j++;
        } else left[i] = -1;
    }
    j = m - 1;
    for(int i = n - 1;i >= 0;i--){
        while(j >= 0 && t[j] != s[i]) j--;
        if(j >= 0) {
            right[i] = j;
            j--;
        } else right[i] = -1;
    }
    if(left[n - 1] != -1){
        free(left);
        free(right);
        return true;
    }
    for(int k = 0; k < n;k++){
        int l = (k == 0) ? -1 : left[k - 1];
        int r = (k == n - 1) ? m: right[k + 1];
        int oKL = (k == 0) ? 1 : (left[k - 1] != -1);
        int oKR = (k == n - 1) ? 1 : (right[k + 1] != -1);
        if(oKL && oKR && l + 1 < r) {
            free(left);
            free(right);
            return true;
        }
    }
    free(left);
    free(right);
    return false;
}