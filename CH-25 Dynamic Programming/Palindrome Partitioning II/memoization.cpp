#include<bits/stdc++.h>
using namespace std;
class Solution {
	public:
        bool isPalindrome(int i, int j, string& s){
            while(i < j){
                if(s[i] != s[j])return false;
                else{
                    i++;
                    j--;
                }
            }
            return true;
        }
        int miniCuts(int i, string& s, vector<int>& dp){
            if(i == s.size())return -1;//To deduct the partition at the end
            if(dp[i] != -1)return dp[i];
            int mincuts = 1e9;
            for(int j = i; j < s.size(); j++){              
                int cuts = 1e9;
                if(isPalindrome(i, j, s))cuts = miniCuts(j+1, s, dp) + 1;
                mincuts = min(cuts, mincuts);
            }
            return dp[i] = mincuts;
        }

    	int minCut(string s){
    		int n = s.size();
            if(isPalindrome(0, n-1, s))return 0;
            vector<int> dp(n, -1);
            return miniCuts(0, s, dp);
	    }
};/*Memoization: T.C. = O(N*N), S.C. = O(N + N)*/