class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        int n=candies.size();
        int maxi=candies[0];
        for(int i=0;i<n;i++)
        {
            maxi=max(maxi,candies[i]);
        }
        for(int i=0;i<n;i++)
        {
            candies[i]+=extraCandies;
            if(candies[i]>=maxi)
            {
                ans.push_back(true);
            }
            else
            {
                ans.push_back(false);
            }

        }
        return ans;
    }
};