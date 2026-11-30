#include<bits/stdc++.h>
using namespace std;
class Solution {
public:

    int jump(vector<int>& nums) {
        int n = nums.size();
        
        int l = 0; int r = 0;
        //We are going to process ranges for ct number of jumps by calc the farthest jump from the range and lowest i.e. = r + 1
        int jump = 0;
        while(r < n-1){
            int farthest = 0;
            for(int i = l; i <= r; i++){
                farthest = max(farthest, i + nums[i]);
            }
            //Updating ranges
            jump++;
            l = r + 1;
            r = farthest;
        }
        return jump;
    }
};/*Greedy approach:Try to reach the farthest point
T.C. = O(N), S.C. = O(1)*/