/*
LC 3964 - Minimum Lights to Illuminate a Road
Link: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
Hours Effort: 00:27:32
Solution: Difference Array Prefix Sum & Greedy Coverage
Time: O(n), Space: O(n)
*/
int minLights(int* lights, int lightsSize) {
    int* cov = calloc(lightsSize + 2, sizeof(int));
    int ans = 0;
    for(int i = 0; i < lightsSize; i++){
       if(lights[i] > 0){
        long long l = i - lights[i];
        long long r = i + lights[i];
        if(l < 0) l = 0;
        if(r >= lightsSize) r = lightsSize - 1;
        cov[l] += 1;
        cov[r + 1] -= 1;
       }
    }
    for(int i = 1; i < lightsSize; i++){
        cov[i] += cov[i - 1];
    }
    for(int i = 0; i <lightsSize; i++){
        if(cov[i] == 0) {
            ans++;
            i += 2;
        }
    }
    free(cov);
    return ans;
}