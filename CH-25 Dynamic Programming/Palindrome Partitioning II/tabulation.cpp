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

    	int minCut(string s){
    		int n = s.size();
            if(isPalindrome(0, n-1, s))return 0;
            vector<int> dp(n+1, -1);
            for(int i = n-1; i >= 0; i--){
                int mincuts = 1e9;
                for(int j = i; j < s.size(); j++){              
                    int cuts = 1e9;
                    if(isPalindrome(i, j, s))cuts = dp[j+1] + 1;
                    mincuts = min(cuts, mincuts);
                }
                dp[i] = mincuts;
            }
            return dp[0];
	    }
};/*Tabulation: T.C. = O(N*N), S.C. = O(N)*/