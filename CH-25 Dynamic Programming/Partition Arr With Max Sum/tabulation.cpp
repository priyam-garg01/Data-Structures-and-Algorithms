#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n+1, 0);
        for(int i = n-1; i >= 0; i--){
            int maxi = 0;
            int maxiElem = -1;
            for(int p = i; p < min(i + k, n); p++){
                maxiElem = max(maxiElem, arr[p]);
                int sum = maxiElem*(p-i+1);
                sum += dp[p+1];
                maxi = max(maxi, sum);
            }
            dp[i] = maxi;
        }

        return dp[0];
    }
};/*Tabulation: T.C. = O(N*K), S.C. = O(N)*/