class Solution {
  public:
    int kLevelSum(string &s, int k) 
    {
        int sum = 0;
        int level = -1;
        bool add = 0;
        int num = 0;
        
        for(int i=0;i<s.size();i++)
        {
            if(s[i] == '(')
            {
                if(level == k)sum+=num;
                level++;
                num = 0;
            }
            else if(s[i] == ')')
            {
                if(level == k)sum+=num;
                level--;
                num = 0;
            }
            else if(add)
            {
                num = (num*10 + (s[i] - '0'));
            }
            
            if(level == k)add = 1;
            else add = 0;
        }
        
        return sum;
    }
};