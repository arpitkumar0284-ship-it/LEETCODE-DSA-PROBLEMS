class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n=gain.size();
        vector<int> ans;
        ans.push_back(0);
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum=gain[i]+sum;
            ans.push_back(sum);
        }
        sort(ans.begin(),ans.end());
        return ans[ans.size()-1];
    }
};