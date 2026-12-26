class Solution {
public:
    int solve(int i, vector<int>& nums, vector<int>& dp) {
        int n = nums.size();

        if (i >= n - 1)
            return 0;  // no more jumps needed

        if (dp[i] != -1)
            return dp[i];

        int minimum = INT_MAX / 2;

        for (int jump = 1; jump <= nums[i]; jump++) {
            int remaining = solve(i + jump, nums, dp);
            minimum = min(minimum, 1 + remaining);
        }

        return dp[i] = minimum;
    }

    int jump(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return solve(0, nums, dp);
    }
};