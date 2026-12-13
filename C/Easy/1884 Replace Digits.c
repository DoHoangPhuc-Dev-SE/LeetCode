/*
LC 1844 - Replace All Digits with Characters
Link: https://leetcode.com/problems/replace-all-digits-with-characters/
Hours Effort: 00:15:49
Solution: In-place ASCII character shifting at odd indices using step = s[i] - '0'
Time: O(N), Space: O(1)
*/
char* replaceDigits(char* s) {
    for(int i = 1; s[i - 1] != '\0' && s[i] != '\0';i+= 2){
        int step = s[i] - '0';
        s[i] = s[i - 1] + step;
    }
    return s;
}