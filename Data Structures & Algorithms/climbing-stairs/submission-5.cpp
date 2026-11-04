class Solution {
public:
    vector<int> dp;

    int climbStairs(int n) {
        if (n == 1) return 1;
        if (n == 2) return 2;

        int step1 = 1;
        int step2 = 2;
        int ans;

        for (int i = 3; i <= n; ++i) {
            ans = step1 + step2;
            step1 = step2;
            step2 = ans;
        }

        return ans;
    }
};
