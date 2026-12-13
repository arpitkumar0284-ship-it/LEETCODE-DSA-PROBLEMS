class Solution {
public:
    vector<int> createTargetArray(vector<int>& nums, vector<int>& index) {
        vector<int> target;
        int n=nums.size();
        int m=index.size();
        int i=0;
        int j=0;
        while(i<n && j<m)
        {
            target.insert(target.begin() + index[j],nums[i]);
            i++;
            j++;
        }
        return target;
    }
};