class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        vector<vector<int>> ans;
        vector<int>v;
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int i=0;
        int j=1;
        int mini=INT_MAX;
        while(j<n)
        {
           int diff=abs(arr[i]-arr[j]);
           mini=min(diff,mini);
           i++;
           j++;
        }
        int k=0;
        int l=1;
        while(l<n)
        {
            if(abs(arr[k]-arr[l])==mini)
            {
                v.push_back(arr[k]);
                v.push_back(arr[l]);
                ans.push_back(v);
                v.clear();
            }
            k++;
            l++;  
        }
        return ans;
    }
};