class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            int val=nums[i];
            int cnt_dig=0;
            
            while(val>0)
            {
                val=val/10;
                cnt_dig++;
            }
            if(cnt_dig%2==0)
            {
               cnt++;
            }
        }
        return cnt;
    }
};