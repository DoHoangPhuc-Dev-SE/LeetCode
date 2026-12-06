/*
LC 3884 - Matching Character
Link: https://leetcode.com/problems/first-matching-character-from-both-ends/
Hours Effort: 00:11:08
Solution: Single linear scan comparing mirrored indices i and n - i - 1
Time: O(n), Space: O(1)
*/
int firstMatchingIndex(char* s) {
    int a = -1;
    int n = strlen(s);
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == s[n - i - 1]) {
            a = i;
            break;
        }
    }
    return a;
}