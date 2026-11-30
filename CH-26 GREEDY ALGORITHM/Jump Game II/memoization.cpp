#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minJumps(int i, vector<int>& nums, int n, vector<int>& dp){
        if(i >= n-1)return 0;
        if(nums[i] == 0)return n-1;
        if(dp[i] != -1)return dp[i];

        int mini = 1e9;
        for(int k = 1; k <= nums[i]; k++){
            mini = min(mini, 1 + minJumps(i + k, nums, n, dp));
        }
        return dp[i] = mini;
    }
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return minJumps(0, nums, n, dp);
    }
};/*T.C. = O(N*N) {Transitions per state: Up to nums[i] (which can be O(N))}, S.C. = O(2N)*/