class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        vector<int> num;
        for(int i=0;i<n;i++)
        {
            if(isdigit(s[i]))
            {
                num.push_back(s[i]-'0');
            }
        }
        int maxi = -1;
        int second = -1;
        for(int i = 0; i < num.size(); i++)
        {
            maxi = max(maxi,num[i]);
        }

        for(int i = 0; i < num.size(); i++)
        {
            if(num[i] != maxi)
            {
                second = max(second, num[i]);
            }
        }

        return second;

    }
};