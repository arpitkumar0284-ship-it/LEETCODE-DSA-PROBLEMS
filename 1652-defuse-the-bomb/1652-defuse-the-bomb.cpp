class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int>ans(n);
        for(int i=0; i<n; i++){
            if(k==0) ans[i]=0;
            else if(k>0){
                int sum=0;
                for(int j=i+1; j<=i+k; j++){
                    sum+=code[j%n];
                }
                ans[i]=sum;
            }
            else{
                int sum=0;
                for(int j=i-1; j>=i+k; j--){
                    int idx= (j+n)%n;
                     sum+=code[idx];
                }
                ans[i]=sum;
            }

        }
        return ans;

    }
};