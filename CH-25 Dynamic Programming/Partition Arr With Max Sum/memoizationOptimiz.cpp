#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxiSum(int i, vector<int>& arr, int k, int n, vector<int>& dp){
        if(i == arr.size())return 0;
        if(dp[i] != -1)return dp[i];
        int maxi = 0;
        int maxiElem = -1;
        for(int p = i; p < min(i + k, n); p++){
            maxiElem = max(maxiElem, arr[p]);
            int sum = maxiElem*(p-i+1);
            sum += maxiSum(p+1, arr, k, n, dp);
            maxi = max(maxi, sum);
        }
        return dp[i] = maxi;
    }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n+1, -1);
        return maxiSum(0, arr, k, n, dp);
    }
};/*Memoization: maxi elem can be recorded side by side 
T.C. = O(N*K), S.C. = O(2N)*/