class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char,queue<int>> mp;
        int n=s.size();
        for(int i=0;i<n;i++)
        {
            mp[t[i]].push(i);
        }
        long long ans=0;
        for(int i=0;i<n;i++)
        {
            if(mp.find(s[i])!=mp.end())
            {
                long long idx=mp[s[i]].front();
                mp[s[i]].pop();
                ans+=abs(idx-i);
            }
        }
        return ans;
        
    }
};