/*Given an array of intervals where intervals[i] = [starti, endi], merge all overlapping intervals, and return an array of the non-overlapping intervals that cover all the intervals in the input.

 

Example 1:

Input: intervals = [[1,3],[2,6],[8,10],[15,18]]
Output: [[1,6],[8,10],[15,18]]
Explanation: Since intervals [1,3] and [2,6] overlap, merge them into [1,6].
Example 2:

Input: intervals = [[1,4],[4,5]]
Output: [[1,5]]
Explanation: Intervals [1,4] and [4,5] are considered overlapping.
Example 3:

Input: intervals = [[4,7],[1,4]]
Output: [[1,7]]
Explanation: Intervals [1,4] and [4,7] are considered overlapping.
 

Constraints:

1 <= intervals.length <= 104
intervals[i].length == 2
0 <= starti <= endi <= 104*/
#include<bits/stdc++.h>
using namespace std;
//My sol
class Solution {
public:
    static bool comp(vector<int>& a, vector<int>& b){
        if(a[0] != b[0])return a[0] < b[0];
        return a[1] < b[1];
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
         int n = intervals.size();
        vector<vector<int>> ans;
        sort(intervals.begin(), intervals.end(), comp);
        int minSt = intervals[0][0];
        int maxEnd = intervals[0][1];
        int i = 1;
        while(i < n){
            if(maxEnd >= intervals[i][0]){//Overlapping
                maxEnd = max(maxEnd, intervals[i][1]);
                minSt = min(minSt, intervals[i][0]);
            }
            else{
                ans.push_back({minSt, maxEnd});
                minSt = intervals[i][0];
                maxEnd = intervals[i][1];
            }
            i++;
        }
        ans.push_back({minSt, maxEnd});
        return ans;
    }
};
//Shorter sol same approach as starting times are already sorted
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();

        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;

        for(int i = 0; i < n; i++){
            if(ans.empty() || intervals[i][0] > ans.back()[1]){
                ans.push_back(intervals[i]);
            }
            else {//if not empty and intervals[i][0] <= ans.back()[1]
                ans.back()[1] = max(ans.back()[1], intervals[i][1]);
            }

        }
        return ans;
    }
};
