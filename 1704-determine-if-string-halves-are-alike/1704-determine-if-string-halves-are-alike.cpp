class Solution {
public:
    bool halvesAreAlike(string s) {
        bool flag=true;
        int n=s.size();
        string temp1="";
        string temp2="";
        int half=n/2;
        for(int i=0;i<half;i++)
        {
            temp1.push_back(s[i]);
        }
        for(int i=half;i<n;i++)
        {
            temp2.push_back(s[i]);
        }
        int c1=0;
        int c2=0;
        for(int i=0;i<temp1.size();i++)
        {
            char ch=tolower(temp1[i]);
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
            {
                c1++;
            }
        }
        for(int i=0;i<temp2.size();i++)
        {
            char ch=tolower(temp2[i]);
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
            {
                c2++;
            }
        }
        if(c1!=c2)
        {
            return false;
        }
        return flag;
    }
};