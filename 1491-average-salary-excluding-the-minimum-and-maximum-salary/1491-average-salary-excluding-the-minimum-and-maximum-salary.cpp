class Solution {
public:
    double average(vector<int>& salary) {
        int n=salary.size();
        int minimum= *min_element(salary.begin(),salary.end());
        int maximum= *max_element(salary.begin(),salary.end());
        int sum = accumulate(salary.begin(),salary.end(),0);
        int new_sum=sum-(minimum+maximum);
        double ans=(double)new_sum/(n-2);
        return ans;
    }
};