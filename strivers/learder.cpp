#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        // code here
        vector<int> leader; int n =arr.size();
        int maxright = arr[n-1];
        leader.push_back(maxright); int i=n-2;
        while(i>=0){
           int prevmax = maxright;
           maxright = max(maxright, arr[i]);
           if(prevmax!= maxright){
               leader.push_back(maxright);
           }
           else if(arr[i]==maxright){
               leader.push_back(arr[i]);
           }
           i--;
        } 
        
        
        reverse(leader.begin(), leader.end());
        return leader;
    }
};