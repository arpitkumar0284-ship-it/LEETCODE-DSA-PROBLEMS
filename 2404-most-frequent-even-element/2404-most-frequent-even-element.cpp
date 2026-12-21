class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n=nums.size();
        map<int,int> mp;
        for(int i=0;i<n;i++)
        {
            if(nums[i]%2==0)
            {
                mp[nums[i]]++;
            }
        }
        int maxi=INT_MIN;
      for(auto x:mp)
      {
         maxi=max(maxi,x.second);
      }
      for(auto x:mp)
      {
        if(x.second==maxi)
        {
            return x.first;
        }
      }
      return -1;
    }
};