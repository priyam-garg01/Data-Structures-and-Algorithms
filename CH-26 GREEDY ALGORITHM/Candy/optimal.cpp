#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        int sum = 1;
        int candies = 1;
        int i = 1;
        
        while(i < n){
            if(ratings[i] == ratings[i-1]){
                sum += 1;
                i++;
                continue;
            }
            int peak = 1;
            while(i < n && ratings[i] > ratings[i-1]){
                peak += 1;
                sum += peak;
                i++;
            }
            int down = 1;
            while(i < n && ratings[i] < ratings[i-1]){
                sum += down;
                down++;//Down gets added later as decreasing slopes first element will get added
                i++;
            }
            if(down > peak)sum += down-peak;
        }
        return sum;
    }
};/*Optimal Sol: Slope Approach—Break the problem into slopes down, const, up and maintain down and peak counters of candies
T.C. = O(N), S.C. = O(1)*/