
class Solution {
public:
    vector<int> getNoZeroIntegers(int n) {
        for(int i = 1; i < n; i++) {
            int a = i;
            int b = n - i;
            int x = a, y = b;
            bool flag = true;

            while(x > 0) {
                if(x % 10 == 0) flag = false;
                x /= 10;
            }

            while(y > 0) {
                if(y % 10 == 0) flag = false;
                y /= 10;
            }

            if(flag) return {a, b};
        }

        return {};
    }
};
