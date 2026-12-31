/*
LC 1791 - Find Center of Star Graph
Link: https://leetcode.com/problems/find-center-of-star-graph/
Hours Effort: 00:08:08
Solution: Common Endpoint Check on First Two Edges
Time: O(1), Space: O(1)
*/
int findCenter(int** edges, int edgesSize, int* edgesColSize) {
    int u = edges[0][0];
    int v = edges[0][1];
    if(u == edges[1][0] || u == edges[1][1]) return u;
    else return v;
}