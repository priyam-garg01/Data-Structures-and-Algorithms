/*You are given an integer array nums. You are initially positioned at the array's first index, and each element in the array represents your maximum jump length at that position.

Return true if you can reach the last index, or false otherwise.

 

Example 1:

Input: nums = [2,3,1,1,4]
Output: true
Explanation: Jump 1 step from index 0 to 1, then 3 steps to the last index.
Example 2:

Input: nums = [3,2,1,0,4]
Output: false
Explanation: You will always arrive at index 3 no matter what. Its maximum jump length is 0, which makes it impossible to reach the last index.
 

Constraints:

1 <= nums.length <= 104
0 <= nums[i] <= 105*/
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        if(nums[0] == 0 && n > 1)return false;

        int maxIdx = 0;
        for(int i = 0; i < n-1; i++){
            if(i > maxIdx)return false;//[1, 0, 1, 0]//If the distance cannot be travelled by the jumps how can it reach the idx
            int maxJump = nums[i];
            maxIdx = max(maxIdx, maxJump + i);
            if(maxIdx >= n-1)return true;
        }
        if(maxIdx >= n-1)return true;
        return false;
    }
};/*Take a maxIdx and iterate through the arr to check if it is reachable to last index
T.C. = O(N), S.C. = O(1)
The catch is that if you able to cross all zero elements, you are reachable*/