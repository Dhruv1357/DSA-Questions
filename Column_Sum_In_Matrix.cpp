#include <iostream>
using namespace std;
class Solution {
  public:
    vector<int> colSum(vector<vector<int>>& mat) 
    {
        // Code here
        int sum;
        vector<int>ans;
        
        for(int j=0;j<mat[0].size();j++)
        {
            sum = 0;
            for(int i=0;i<mat.size();i++)
            {
                sum+=mat[i][j];
            }
            ans.push_back(sum);
        }
        return ans;
    }
};