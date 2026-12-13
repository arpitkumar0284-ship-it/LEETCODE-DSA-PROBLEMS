class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=1;
        while(j<n)
        {
            if(nums[i]==nums[j])
            {
                nums[i]=2*nums[i];
                nums[j]=0;
            }
            i++;
            j++;
        }
        int cntz=0;
        vector<int> ans;
        for(int i=0;i<n;i++)
        {
            if(nums[i]==0)
            {
                cntz++;
            }
            else
            {
                ans.push_back(nums[i]);
            }

        }
        for(int i=0;i<cntz;i++)
        {
            ans.push_back(0);
        }
        return ans;


    }
};