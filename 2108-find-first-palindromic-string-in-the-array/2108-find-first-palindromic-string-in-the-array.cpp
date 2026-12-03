class Solution {
public:
    string firstPalindrome(vector<string>& words) {

        for(int i = 0; i < words.size(); i++) {

            string s = words[i];
            int left = 0;
            int right = s.length() - 1;

            while(left < right) {

                if(s[left] != s[right]) {
                    break;
                }

                left++;
                right--;
            }

            if(left >= right) {
                return s;
            }
        }

        return "";
    }
};