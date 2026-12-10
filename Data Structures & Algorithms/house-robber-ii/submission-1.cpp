class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) {
            return nums[0];
        }
        vector<int> dp(n+1, 0);
        int prev1 = 0, prev2 = 0;
        int prev3 = 0, prev4 = 0;
        for(int i = 0; i < n; i++) {
            if (i != n-1) {
                int a = max(prev1, prev2 + nums[i]);
                prev2 = prev1;
                prev1 = a;
            }
            if (i != 0) {
                int b = max(prev3, prev4 + nums[i]);
                prev4 = prev3;
                prev3 = b;
            }
        }
        return max(prev1, prev3);
    }
};
