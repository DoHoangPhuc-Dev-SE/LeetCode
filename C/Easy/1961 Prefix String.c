/*
LC 1961 - Check If String Is a Prefix of Array
Link: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
Hours Effort: 00:17:20
Solution: Dynamic string concatenation with strcat and comparison with strcmp
Time: O(N * L), Space: O(M + K)
*/
bool isPrefixString(char* s, char** words, int wordsSize) {
    char *a = (char*)malloc((strlen(s) + 10000) * sizeof(char));
    a[0] = '\0';
    for(int i = 0; i < wordsSize; i++){
        strcat(a, words[i]);
        if(strcmp(a,s) == 0) {
            free(a);
            return true;
        }
    }
    free(a);
    return false;
}