#include <iostream>
using namespace std;
class Solution {
  public:
    vector<int> sumTriangles(vector<vector<int>>& mat) 
    {

        int sumUp = 0,sumDown = 0;
        vector<int>ans;
        
        for(int i=0;i<mat.size();i++)
        {
            for(int j=i;j<mat.size();j++)
            {
                sumUp+=mat[i][j];
            }
            for(int j=0;j<=i;j++)
            {
                sumDown+=mat[i][j];
            }
        }
        
        ans.push_back(sumUp);
        ans.push_back(sumDown);
        
        return ans;
    }
};