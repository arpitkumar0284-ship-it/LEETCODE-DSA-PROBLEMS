class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++)
        {
            mp[nums[i]]++;
        }
        int count=0;
        for(int i=0;i<n;i++)
        {   if(mp[nums[i]]==0)
              continue;
            mp[nums[i]]--;
            int num=k-nums[i];
            if(mp.find(num)!=mp.end() && mp[num]>0)
                {
                    count++;
                    mp[num]--;
                }
        }
        return count;
    }
};