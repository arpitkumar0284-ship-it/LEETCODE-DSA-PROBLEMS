class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n=arr.size();
        if(n<3)
        {
            return false;
        }
        int maxi=-1;
        int midx=-1;
        for(int i=0;i<n;i++)
        {
            if(arr[i]>maxi)
            {
                maxi=arr[i];
                midx=i;
            }
        }
        if(midx == 0 || midx == n-1)
            return false;
        for(int j=0;j<midx;j++)
        {
           if(arr[j+1]<=arr[j])
           {
              return false;
           }
        }
        for(int j=midx;j<n-1;j++)
        {
           if(arr[j]<=arr[j+1])
           {
              return false;
           }
        }
       return true;
    }
};