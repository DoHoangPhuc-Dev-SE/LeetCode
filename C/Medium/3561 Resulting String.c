/*
LC 3561 - Resulting String After Adjacent Removals
Link: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
Hours Effort: 00:37:22
Solution: Stack simulation using char array and top pointer
Time: O(n), Space: O(n)
*/
char* resultingString(char* s) {
    char *res = (char*)malloc((strlen(s) + 1) * sizeof(char));
    int top = 0;
    for(int i = 0; s[i] != '\0';i++){
        if(top > 0) {
            if(abs(res[top - 1] - s[i]) == 1 || abs(res[top - 1] - s[i]) == 25) {
                top--;
                continue;
            }
        }
        res[top] = s[i];
        top++;
    }
    res[top] = '\0';
    return res;
}