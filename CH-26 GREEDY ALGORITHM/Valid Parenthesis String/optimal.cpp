#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool checkValidString(string s) {
        int n = s.size();
        int i = 0;
        int mini = 0; int maxi = 0;
        while(i < n){
            if(s[i] == '('){
                mini++; maxi++;
            }
            else if(s[i] == ')'){
                // if(mini != 0)mini--; 
                mini--;
                maxi--;
            }
            else {
                // if(mini > 0)mini--;
                mini--;
                maxi++;
            }
            i++;
            if(mini < 0)mini = 0;
            if(maxi < 0)return false;//Edge case first char is ')'
        }
        if(mini == 0 && maxi >= mini)return true;
        return false;
    }
};/*Converting the single-variable CT-based technique to a range-based technique with taking a mini and maxi ptr
T.C. = O(N), S.C. = O(1)*/