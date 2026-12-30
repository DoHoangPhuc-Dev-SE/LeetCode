/*
LC 2053 - Kth Distinct String in an Array
Link: https://leetcode.com/problems/kth-distinct-string-in-an-array/
Hours Effort: 00:11:33
Solution: Nested Loop Frequency Counting with strcmp
Time: O(n^2 * L), Space: O(1)
*/
char* kthDistinct(char** arr, int arrSize, int k) {
    for(int i = 0; i < arrSize; i++){
        int freq = 0;
        for(int j = 0; j < arrSize; j++){
            if(strcmp(arr[i],arr[j]) == 0) freq++;
        }
        if(freq == 1) k--;
        if(k == 0) return arr[i];
    }
    return "";
}