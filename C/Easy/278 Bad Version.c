/*
LC 278 - First Bad Version
Link: https://leetcode.com/problems/first-bad-version/
Hours Effort: 00:11:14
Solution: Overflow-Safe Binary Search (Lower Bound)
Time: O(log n), Space: O(1)
*/
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

int firstBadVersion(int n) {
    int left = 1, right = n;
    while(left < right){
        int mid = left + (right - left) / 2;
        if(isBadVersion(mid) == true) right = mid;
        else left = mid + 1;
    }
    return left;
}