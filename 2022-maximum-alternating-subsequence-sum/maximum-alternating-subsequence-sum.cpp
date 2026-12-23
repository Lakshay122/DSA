class Solution {
public:

    // so the approach is very simple we just have 2 option are we take or skip
    // but if we take, we need some flag is it positive or negative value
    // then return max from it

    long long solve(vector<int>& nums, int i, bool flag,
                    vector<vector<long long>>& t) {
        if (i >= nums.size())
            return 0;
        if (t[i][flag] != -1)
            return t[i][flag];
        long long skip = solve(nums, i + 1, flag,t);
        long long take = 0;
        int val = nums[i];
        if (flag) {
            take = solve(nums, i + 1, !flag, t) + val;
        } else
            take = solve(nums, i + 1, !flag, t) - val;
        t[i][flag] = max(take, skip);
        return max(take, skip);
    }
    long long maxAlternatingSum(vector<int>& nums) {
        vector<vector<long long>> t(nums.size() + 1, vector<long long>(2, -1));

        return solve(nums, 0, true, t);
        // return ans;
    }
};