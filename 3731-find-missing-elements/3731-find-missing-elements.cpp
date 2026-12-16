class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> ans;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int first=nums[0];
        int last=nums[n-1];
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++)
        {
            mp[nums[i]]++;
        }
        for(int i=first;i<=last;i++)
        {
            if(mp.find(i)==mp.end())
            {
                ans.push_back(i);
            }
        }
        return ans;
       
    }
};