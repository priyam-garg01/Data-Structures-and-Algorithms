/*Given a string s containing only three types of characters: '(', ')' and '*', return true if s is valid.

The following rules define a valid string:

Any left parenthesis '(' must have a corresponding right parenthesis ')'.
Any right parenthesis ')' must have a corresponding left parenthesis '('.
Left parenthesis '(' must go before the corresponding right parenthesis ')'.
'*' could be treated as a single right parenthesis ')' or a single left parenthesis '(' or an empty string "".
 

Example 1:

Input: s = "()"
Output: true
Example 2:

Input: s = "(*)"
Output: true
Example 3:

Input: s = "(*))"
Output: true
Example 4:

Input: s = "("
Output: false
 

Constraints:

1 <= s.length <= 100
s[i] is '(', ')' or '*'.*/
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isCorrect(int i, int ct, string& s){
        if(ct < 0)return false;
        if(i == s.size())return ct == 0;

        if(s[i] == '(')return isCorrect(i+1, ct+1, s);
        else if(s[i] == ')')return isCorrect(i+1, ct-1, s);
        
        return isCorrect(i+1, ct+1, s) || isCorrect(i+1, ct-1, s) || isCorrect(i+1, ct, s);
    }
    bool checkValidString(string s) {
        int n = s.size();
        // for(int i = 0; i < n; i++){
        //     if(s[i] == '(')ct++;
        //     else ct--;
        //     if(ct < 0)return false;//Placement of brackets is not right
        // }Basic Parenthesis Checker
        int ct = 0;
        return isCorrect(0, ct, s);
    }
};/*Brute Force: Check all possible cases
T.C. = O(3^N), S.C. = O(N)
Further we can memoize it and tabulate it to O(N*N), S.C. = O(2N)*/