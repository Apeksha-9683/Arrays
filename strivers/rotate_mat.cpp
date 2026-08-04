#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate_bruteF(vector<vector<int>>& matrix) {
        int m = matrix.size();
        vector<vector<int>> arr(m,vector<int>(m,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<m;j++){
               
                arr[j][m-i-1] = matrix[i][j];
                
            }
            
        }
        matrix = arr;
    }

    void rotate_better(vector<vector<int>>& matrix) {
     
        
        int n = matrix.size();

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                swap(matrix[i][j], matrix[j][i]);
            }
        }
    
for(int i=0;i<n;i++)
   { reverse(matrix[i].begin(), matrix[i].end());}
    }
};
