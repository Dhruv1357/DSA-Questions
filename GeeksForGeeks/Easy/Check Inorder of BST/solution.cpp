class Solution {
  public:
    bool doesRepresentBST(vector<int> &arr) 
    {
        if(arr.size() == 1)return true;
        
        for(int i=0;i<arr.size()/2;i++)
        {
            if((arr.size() > 2) && (2*i + 2) < arr.size())
            {
                if(arr[i] > arr[2*i+1])return false;
                else if(arr[2*i+1] > arr[2*i+2]) return false;
            }
            else
            {
                if(arr[i] > arr[2*i+1])return false;
            }
        }
        
        return true;
    }
};