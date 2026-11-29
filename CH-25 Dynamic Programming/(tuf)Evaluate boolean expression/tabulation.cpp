#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mod = 1e9+7;
    int countTrue(string s) {
        int n = s.size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(n, vector<int>(2, 0)));
        for(int i = 0; i < n; i++){
            dp[i][i][0] = s[i] == 'F';
            dp[i][i][1] = s[i] == 'T';
        }

        for(int i = n-1; i >= 0; i--){
            for(int j = 0; j <= n-1; j++){
                if(i >= j)continue;//Equal to is required is base case are rewritten
            for(int isTrue = 0; isTrue <= 1; isTrue++){
                long long ways = 0;
                for(int k = i+1; k < j; k += 2){
                    char c = s[k];
                    long long xT = dp[i][k-1][1];
                    long long yF = dp[k+1][j][0];
                    long long xF = dp[i][k-1][0];
                    long long yT = dp[k+1][j][1];
                    if(c == '|'){
                        if(isTrue)ways += (xT*yT)%mod + (xT*yF)%mod + (xF*yT)%mod;
                        else ways += (xF*yF)%mod;
                    }
                    else if(c == '&'){
                        if(isTrue)ways += (xT*yT)%mod;
                        else ways += (xF*yF)%mod + (xT*yF)%mod + (xF*yT)%mod;
                    }
                    else{
                        if(isTrue)ways += (xT*yF)%mod + (xF*yT)%mod;
                        else ways += (xF*yF)%mod + (xT*yT)%mod;
                    }
                }       
                dp[i][j][isTrue] = ways%mod;
            }
        }
        }

        return dp[0][n-1][1]%mod;
    }
};//T.C. = O(N^3), S.C. = O(N^2)
