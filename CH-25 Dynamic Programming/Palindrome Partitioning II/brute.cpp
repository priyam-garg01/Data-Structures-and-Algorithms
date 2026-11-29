#include<bits/stdc++.h>
using namespace std;
/*My solution: Checking isPalindrome in base and taking two parameters unnecessarily increases T.C.
class Solution {
	public:
        bool isPalindrome(int i, int j, string s){
            while(i < j){
                if(s[i] != s[j])return false;
                else {
                    i++;
                    j--;
                }
            }
            return true;
        }
        int miniCuts(int i, int j, string s, vector<vector<int>>& dp){
            if(i >= j)return 0;
            if(isPalindrome(i, j, s))return 0;
            if(dp[i][j] != -1)return dp[i][j];

            int mincuts = 1e9;
            for(int k = i; k < j; k++){
                int cuts = 1e9;
                if(isPalindrome(i, k, s))cuts = miniCuts(k+1, j, s, dp) + 1;
                else continue;
                mincuts = min(cuts, mincuts);
            }

            return dp[i][j] =  mincuts;
        }

    	int minCut(string s){
    		int n = s.size();
            if(isPalindrome(0, n-1, s))return 0;
            vector<vector<int>> dp(n, vector<int>(n, -1));
            return miniCuts(0, n-1, s, dp);
	    }
};*/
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
        int miniCuts(int i, string& s){
            if(i == s.size())return -1;//To deduct the partition at the end

            int mincuts = 1e9;
            for(int j = i; j < s.size(); j++){              
                int cuts = 1e9;
                if(isPalindrome(i, j, s))cuts = miniCuts(j+1, s) + 1;
                mincuts = min(cuts, mincuts);
            }
            return mincuts;
        }

    	int minCut(string s){
    		int n = s.size();
            if(isPalindrome(0, n-1, s))return 0;
            
            return miniCuts(0, s);
	    }
};/*Brute: Front partitioning processes a string from left to right. At index i, it finds every valid palindrome 
prefix s[i...j] and recursively solves the remaining suffix s[j+1...n-1].
T.C. = Exponential*/