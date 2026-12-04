#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int findPlatform(vector<int>& Arrival, vector<int>& Departure){
        int n = Arrival.size();
        sort(Arrival.begin(), Arrival.end());
        sort(Departure.begin(), Departure.end());
        int i = 0; int j = 0;
        int maxCt = 1;
        int ct = 0;
        while(i < n && j < n){
            if(Arrival[i] <= Departure[j]){//As a train arriving and departing at the same time req diff platforms
                ct++;
                i++;
            }
            else {
                ct--;
                j++;
            }
            maxCt = max(maxCt, ct);
        }
        return maxCt;
    }
};/*T.C. = O(2*(N + LOGN)), S.C. = O(1)*/