class Solution {
public:
    vector<int> decompressRLElist(vector<int>& nums) {
        vector<int> ans;
        int n=nums.size();
        for(int i=1;i<n;i+=2)
        {
            while(nums[i-1]>0)
            {
                ans.push_back(nums[i]);
                nums[i-1]--;
            }
        }
        return ans;
    }
};