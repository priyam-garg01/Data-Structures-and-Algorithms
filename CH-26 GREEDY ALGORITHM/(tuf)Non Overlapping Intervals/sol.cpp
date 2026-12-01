/*Given an array of N intervals in the form of (start[i], end[i]), where start[i] is the starting point of the interval and end[i] is the ending point of the interval, return the minimum number of intervals that need to be removed to make the remaining intervals non-overlapping.

Note:

Intervals which only touch at a point are also considered as non-overlapping. For example, [1, 3] and [3, 4] are non-overlapping.

Example 1:
Input : Intervals = [ [1, 2] , [2, 3] , [3, 4] ,[1, 3] ]

Output : 1

Explanation : You can remove the interval [1, 3] to make the remaining interval non overlapping.

Example 2:
Input : Intervals = [ [1, 3] , [1, 4] , [3, 5] , [3, 4] , [4, 5] ]

Output : 2

Explanation : You can remove the intervals [1, 4] and [3, 5] and the remaining intervals becomes non overlapping.

Now Your Turn!
Pick the correct output for the given input
Input : Intervals = [ [1, 10] , [1, 4] , [3, 8] , [3, 4] , [4, 5] ]
1 2 3 4
Constraints:
1 <= Intervals.length <= 105
0 <= start[i] < end[i] <= 105
Intervals[i].length = 2*/
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    static bool comp(vector<int>& a, vector<int>& b){
        return a[1] < b[1];
    }
    int MaximumNonOverlappingIntervals(vector<vector<int>>& Intervals) {
        int n = Intervals.size();
        sort(Intervals.begin(), Intervals.end(), comp);

        int prevEndT = -1;
        int ct = 0;
        for(int i = 0; i < n; i++){
            if(prevEndT <= Intervals[i][0]){
                ct++;
                prevEndT = Intervals[i][1];
            }
        }
        return n-ct;
    }
};/*T.C. = O(NLOGN + N)*/