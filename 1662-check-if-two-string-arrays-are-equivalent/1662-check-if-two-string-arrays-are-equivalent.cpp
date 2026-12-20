class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        int n1=word1.size();
        int n2=word2.size();
        string temp1="";
        string temp2="";
        for(int i=0;i<n1;i++)
        {
            for(char ch:word1[i])
            {
                temp1+=ch;
            }
        }

         for(int i=0;i<n2;i++)
        {
            for(char ch:word2[i])
            {
                temp2+=ch;
            }
        }
        if(temp1.size()!=temp2.size())
        {
            return false;
        }
        else
        {    int i=0;
            int j=0;
            while(i<temp1.size() && j<temp2.size())
            {
                if(temp1[i]!=temp2[j])
                {
                    return false;
                    break;
                }
                i++;
                j++;
            }
            return true;
        }

    }
};