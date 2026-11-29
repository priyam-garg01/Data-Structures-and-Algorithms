/*You are given a string expr consisting of the characters

'T' — represents true
'F' — represents false
'&' — the logical AND operator
'|' — the logical OR operator
'^' — the logical XOR (exclusive-or) operator
expr is guaranteed to follow the pattern operand operator operand operator … operand (i.e. it always starts and ends with an operand and no two operators are adjacent).

Return the number of distinct ways to fully parenthesize expr such that the whole expression evaluates to true.

Because the answer can be very large, return it modulo 109+7.

Example 1:
Input: expr = "T|T&F^T"

Output: 4

Explanation:

The expression can be parenthesized as follows (✓ marks variants that evaluate to true):

1. ((T|T)&(F^T)) ✓

2. (T|(T&(F^T))) ✓

3. (((T|T)&F)^T) ✓

4. (T|((T&F)^T)) ✓

5. ((T|(T&F))^T)   → false

6. (T|T)&F^T     → false

Therefore 4 distinct parenthesizations evaluate to true.

Example 2:
Input: expr = "T^F|F"

Output: 2

Explanation:

Two parenthesizations evaluate to true:

• ((T ^ F) | F)

• (T ^ (F | F))

Now Your Turn!
Pick the correct output for the given input
Input: expr = "T^F"

Constraints:
1 <= expr.length <= 100
expr[i] is 'T', 'F', '&', '|', or '^'.
Operands ('T' or 'F') and operators alternate, so expr always has odd length.
The answer fits in a signed 32-bit integer.*/
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mod = 1e9+7;

    long long numWays(int i, int j, int isTrue, string s){
        if(i > j)return 0;//No further partition or operand can be processed
        if(i == j){
            if(isTrue){//That is we are finding the number or true ways
                return s[i] == 'T';
            }
            else return s[i] == 'F';
        }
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
                long long xT = numWays(i, k-1, 1, s);
                long long yF = numWays(k+1, j, 0, s);
                long long xF = numWays(i, k-1, 0, s);
                long long yT = numWays(k+1, j, 1, s);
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

        return ways%mod;
    }

    int countTrue(string s) {
        int n = s.size();
        
        return numWays(0, n-1, 1, s);
    }
};
