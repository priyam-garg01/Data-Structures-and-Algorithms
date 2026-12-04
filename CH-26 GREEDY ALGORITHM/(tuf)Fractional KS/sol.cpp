/*You have n items; the i-th item has value val[i] and weight wt[i].

A knapsack can carry at most capacity units of weight.

You may take any fraction of an item (i.e. split items).

Return the maximum total value that can be placed in the knapsack, rounded to exactly 6 decimal places.

Example 1:
Input: val = [60,100,120], wt = [10,20,30], capacity = 50

Output: 240.000000

Explanation:

 • Take item 0 (w=10, v=60)

 • Take item 1 (w=20, v=100)

 • Take 2⁄3 of item 2 (w=20, v=80)

Total value = 60 + 100 + 80 = 240

Example 2:
Input: val = [60,100], wt = [10,20], capacity = 50

Output: 160.000000

Explanation: Both items fit entirely (total weight 30 ≤ 50).

Now Your Turn!
Pick the correct output for the given input
Input: val = [10,20,30], wt = [5,10,15], capacity = 100
60.100000

60.000001

60.000000

66.000000
Constraints:
1 ≤ n = val.length = wt.length ≤ 105
1 ≤ capacity ≤ 109
1 ≤ val[i], wt[i] ≤ 10 000*/
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    static bool comp(vector<double> &a, vector<double> &b){
        return a[0] > b[0];
    }
    double fractionalKnapsack(vector<long long>& val, vector<long long>& wt, long long capacity) {
        int n = val.size();
        vector<vector<double>> valWt(n, vector<double>(3, 0));
        for(int i = 0; i < n; i++){
            valWt[i][0] = (double)val[i]/wt[i];
            valWt[i][1] = val[i];
            valWt[i][2] = wt[i];
        }
        sort(valWt.begin(), valWt.end(), comp);
        int i = 0;
        double profit = 0;
        while(i < n && capacity){
            if(capacity >= valWt[i][2]){
                profit += valWt[i][1];
                capacity -= valWt[i][2];
                i++;
            }
            else {
                double r = (double)capacity/valWt[i][2];
                profit += valWt[i][1]*r;
                capacity = 0;
            }
        }
        return profit;
    }
};