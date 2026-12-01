/*Given one meeting room and N meetings represented by two arrays, start and end, where start[i] represents the start time of the ith meeting and end[i] represents the end time of the ith meeting, determine the maximum number of meetings that can be accommodated in the meeting room if only one meeting can be held at a time. A meeting starting at the same time another meeting ends is considered overlapping.

Example 1:
Input : Start = [1, 3, 0, 5, 8, 5] , End = [2, 4, 6, 7, 9, 9]

Output : 4

Explanation : The meetings that can be accommodated in meeting room are (1,2) , (3,4) , (5,7) , (8,9).

Example 2:
Input : Start = [10, 12, 20] , End = [20, 25, 30]

Output : 1

Explanation : Given the start and end time, only one meeting can be held in meeting room.

Now Your Turn!
Pick the correct output for the given input
Input : Start = [1, 4, 6, 9] , End = [2, 5, 7, 12]
2 4 1 3
Constraints:
1 <= N <= 105
0 <= start[i] < end[i] <= 105*/
#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    static bool comp(vector<int>& a, vector<int>& b){
       return a[1] < b[1];
    }

    int maxMeetings(vector<int>& start, vector<int>& end){
        int n = start.size();
        vector<vector<int>> meet(n, vector<int>(2, -1));
        for(int i = 0; i < n; i++){
            meet[i][0] = start[i];
            meet[i][1] = end[i];
        }
        sort(meet.begin(), meet.end(), comp);
        int endT = -1;
        int ctMeet = 0;
        for(int i = 0; i < n; i++){
            if(meet[i][0] > endT){
                ctMeet++;
                endT = meet[i][1];
            }
        }
        return ctMeet;
    }       
};/*T.C. = O(NLOGN + 2N), S.C. = O(2N)*/
