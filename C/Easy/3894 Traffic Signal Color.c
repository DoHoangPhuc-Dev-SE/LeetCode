/*
LC 3894 - Traffic Signal Color
Link: https://leetcode.com/problems/traffic-signal-color/
Hours Effort: 00:02:59
Solution: Conditional Branching with String Literals
Time: O(1), Space: O(1)
*/
char* trafficSignal(int timer) {
    if(timer == 0) return "Green";
    if(timer == 30) return "Orange";
    if(timer > 30 && timer <= 90) return "Red";
    else return "Invalid";
}