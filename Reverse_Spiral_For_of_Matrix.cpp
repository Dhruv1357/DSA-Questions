#include <iostream>
using namespace std;
class Solution {
  public:
    vector<int> reverseSpiral(int R, int C, vector<vector<int>>& a) 
    {
        // code here
        int tl1=0,tl2=0,tr1=0,tr2=C-1,br1=R-1,br2=C-1,bl1=R-1,bl2=0;
        int i,j;
        vector<int>v;
        
        while(R>0 && C>0)
        {
            i=tl1,j=tl2;
            while(j<=tr2)
            {
                v.push_back(a[i][j]);
                j++;
            }
            
            i=tr1+1,j=tr2;
            while(i<=br1)
            {
                v.push_back(a[i][j]);
                i++;
            }
            
            if(R>1)
            {
                i=br1,j=br2-1;
                while(j>=bl2)
                {
                    v.push_back(a[i][j]);
                    j--;
                }
            }
            
            if(C>1)
            {
                i=bl1-1,j=bl2;
                while(i>tl1)
                {
                    v.push_back(a[i][j]);
                    i--;
                }
            }
            
            R-=2,C-=2;
            tl1++,tl2++,tr1++,tr2--,br1--,br2--,bl1--,bl2++;
        }
        
        int temp;
        for(int i=0;i<v.size()/2;i++)
        {
            temp = v[i];
            v[i] = v[v.size()-i-1];
            v[v.size()-i-1] = temp;
        }
    
        return v;
    }
};