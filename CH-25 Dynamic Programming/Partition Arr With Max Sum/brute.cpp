/*Given an integer array arr, partition the array into (contiguous) subarrays of length at most k. After partitioning, each subarray has their values changed to become the maximum value of that subarray.

Return the largest sum of the given array after partitioning. Test cases are generated so that the answer fits in a 32-bit integer.

 

Example 1:

Input: arr = [1,15,7,9,2,5,10], k = 3
Output: 84
Explanation: arr becomes [15,15,15,9,10,10,10]
Example 2:

Input: arr = [1,4,1,5,7,3,6,1,9,9,3], k = 4
Output: 83
Example 3:

Input: arr = [1], k = 1
Output: 1
 

Constraints:

1 <= arr.length <= 500
0 <= arr[i] <= 109
1 <= k <= arr.length*/
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxiElem(int i, int j, vector<int>& arr){
        int maxi = -1;
        for(int k = i; k <= j; k++){
            maxi = max(maxi, arr[k]);
        }
        return maxi;
    }
    int maxiSum(int i, vector<int>& arr, int k, int n, vector<int>& dp){
        if(i == arr.size())return 0;
        if(dp[i] != -1)return dp[i];
        int maxi = 0;
        for(int p = i; p < min(i + k, n); p++){
            int sum = maxiElem(i, p, arr)*(p-i+1);
            sum += maxiSum(p+1, arr, k, n, dp);
            maxi = max(maxi, sum);
        }
        return dp[i] = maxi;
    }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n+1, -1);
        return maxiSum(0, arr, k, n, dp);
    }
};/*Memoization: Using the Concept of Front Partition We first see the 1 to k partitions from the front and then process the leftover part in the same manner
T.C. = O(N*K*K), S.C. = O(N + N)*/