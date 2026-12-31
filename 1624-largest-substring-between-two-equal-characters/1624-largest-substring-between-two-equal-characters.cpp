class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        int n=s.size();
        int i=0;
        int j=1;
        int cnt=0;
        int maxi=-1;

        while(i<n-1)
        {
            j=i+1;

            while(j<n)
            {
                if(s[i]==s[j])
                {
                    cnt=j-i-1;
                    maxi=max(maxi,cnt);
                }

                j++;
            }

            i++;
        }

        return maxi;
    }
};