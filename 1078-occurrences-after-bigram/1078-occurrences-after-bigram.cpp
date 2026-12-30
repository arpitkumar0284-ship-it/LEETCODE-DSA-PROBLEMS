class Solution {
public:
    vector<string> findOcurrences(string text, string first, string second) {
        vector<string> v;
        int n=text.size();
        stringstream ss(text);
        string word;
        vector<string> ans;
        while(ss>>word)
        {
            v.push_back(word);
        }
        for(int i=0;i+2<v.size();i++)
        {
            if(v[i]==first && v[i+1]==second)
            {
                ans.push_back(v[i+2]);
            }
        }
        return ans;
    }
};