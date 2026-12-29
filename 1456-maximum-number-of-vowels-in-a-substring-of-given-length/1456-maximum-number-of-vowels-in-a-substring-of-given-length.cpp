class Solution {
public:
    int maxVowels(string s, int k) {
        int n = s.size();
        unordered_map<char,int> mp;

        int count=0;

        for(int i=0;i<k;i++) {
            mp[s[i]]++;

            char ch=tolower(s[i]);

            if(ch=='a' || ch=='e' || ch=='i' ||
               ch=='o' || ch=='u') {
                count++;
            }
        }

        int maxi = count;

        for(int i = k; i < n; i++) {

            char old = tolower(s[i-k]);
            char nw = tolower(s[i]);

            if(old=='a' || old=='e' || old=='i' ||
               old=='o' || old=='u') {
                count--;
            }

            if(nw=='a' || nw=='e' || nw=='i' ||
               nw=='o' || nw=='u') {
                count++;
            }

            maxi = max(maxi, count);
        }

        return maxi;
    }
};