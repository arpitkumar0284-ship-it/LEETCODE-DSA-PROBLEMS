class Solution {
public:
    string capitalizeTitle(string s ){
        int n=s.size();
        vector<string> v;
        string ans="";
        stringstream ss1(s);
        string word;
        while(ss1>>word)

        {    string temp="";
             for(char ch : word){
                temp+=tolower(ch);
             }
             if(word.size()>=3) temp[0]=toupper(temp[0]);
           v.push_back(temp);
        }

         for(string word : v){
            if(!ans.empty()) ans+=" ";
             ans+=word;
         }
       
       return ans;
    }
};