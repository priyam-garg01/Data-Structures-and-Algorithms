#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mod = 1e9+7;

    long long numWays(int i, int j, int isTrue, string s, vector<vector<vector<int>>>& dp){
        if(i > j)return 0;//No further partition or operand can be processed
        if(i == j){
            if(isTrue){//That is we are finding the number or true ways
                return s[i] == 'T';
            }
            else return s[i] == 'F';
        }
        if(dp[i][j][isTrue] != -1)return dp[i][j][isTrue];
        long long ways = 0;
        for(int k = i+1; k < j; k += 2){
            char c = s[k];
            // if(c == '|'){
            //     ways += numWays(i, k-1, s) | numWays(k+1, j, s);
            // }
            // else if(c == '&'){
            //     ways += numWays(i, k-1, s) & numWays(k+1, j, s);
            // }
            // else ways += numWays(i, k-1, s) ^ numWays(k+1, j, s);
            //The above expressions gives only 1 or zero doesnt count the number of ways in which the subproblems has been processed
            //Also for '&' we see that both of them should be true then we multiply the numWays in which both are true i.e. x1*x2
            //For '|' Both true + Either one is true
            //For '^' opp symbol
            //For above processes to occur we need to maintain a third var to check if we finding the true ways or false ways for subproblems
                long long xT = numWays(i, k-1, 1, s, dp);
                long long yF = numWays(k+1, j, 0, s, dp);
                long long xF = numWays(i, k-1, 0, s, dp);
                long long yT = numWays(k+1, j, 1, s, dp);
            if(c == '|'){
                if(isTrue)ways += xT*yT + xT*yF + xF*yT;
                else ways += xF*yF;
            }
            else if(c == '&'){
                if(isTrue)ways += xT*yT;
                else ways += xF*yF + xT*yF + xF*yT;
            }
            else{
                if(isTrue)ways += xT*yF + xF*yT;
                else ways += xF*yF + xT*yT;
            }
        }

        return dp[i][j][isTrue] = ways%mod;
    }

    int countTrue(string s) {
        int n = s.size();
        vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(n+1, vector<int>(2, -1)));
        return numWays(0, n-1, 1, s, dp);
    }
};
/*T.C. = O(N*N*2*N) = O(N^3), S.C. = O(N*N*2 + N) */