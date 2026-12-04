/*Given the arrival and departure times of all trains reaching a particular railway station, determine the minimum number of platforms required so that no train is kept waiting. Consider all trains arrive and depart on the same day.

In any particular instance, the same platform cannot be used for both the departure of one train and the arrival of another train, necessitating the use of different platforms in such cases.

Note: Time intervals are in the minutes , Leading zeros for minutes less than 1000 are optional (e.g., 0900 is the same as 900).

Example 1:
Input : Arrival = [900, 940, 950, 1100, 1500, 1800] , Departure = [910, 1200, 1120, 1130, 1900, 2000]

Output : 3

Explanation : The first , second , fifth number train can use the platform 1.

The third and sixth train can use the platform 2.
The fourth train will use platform 3.
So total we need 3 different platforms for the railway station so that no train is kept waiting.
Example 2:
Input : Arrival = [900, 1100, 1235] , Departure = [1000, 1200, 1240]

Output : 1

Explanation : All the three trains can use the platform 1.

So we required only 1 platform.
Now Your Turn!
Pick the correct output for the given input
Input : Arrival = [900, 1000, 1200] , Departure = [1000, 1200, 1240]
1 2 3 4
Constraints:
1 <= N <= 105
0000 <= Arrival[i] <= Departure[i] <= 2359*/
#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    static bool comp(vector<int>& a, vector<int>& b){
        if(a[0] != b[0])return a[0] < b[0];
        return a[1] < b[1];
    }
    int findPlatform(vector<int>& Arrival, vector<int>& Departure){
        int n = Arrival.size();
        vector<vector<int>> trains(n, vector<int>(2, 0));
        for(int i = 0; i < n; i++){
            trains[i][0] = Arrival[i];
            trains[i][1] = Departure[i];
        }
        sort(trains.begin(), trains.end(), comp);

        int prev = -1;
        vector<int> platforms = {-1};

        for(int i = 0; i < n; i++){
            int j = 0;
            while(j < platforms.size()){
                if(platforms[j] < trains[i][0]){
                    platforms[j] = trains[i][1];
                    break;
                }
                j++;
            }
            if(j == platforms.size())platforms.push_back(trains[i][1]);
        }
        return platforms.size();
    }
};/*T.C. = O(N^2), S.C. = O(2N)*/