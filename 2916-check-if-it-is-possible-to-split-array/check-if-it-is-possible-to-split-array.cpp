class Solution {

    // end is index here not length
    bool solve(vector<int>& nums, int start, int end, int m, vector<vector<int>>& vis, int sumi = -1 ) {
        if (start == end)
            return true;

        if (vis[start][end] != -1)
            return vis[start][end];
        if (sumi != -1) {
            int sum = 0;
            for (int i = start; i <= end; i++) {
                sum += nums[i];
            }
            if (sum < m) {
                vis[start][end] = 0;
                return false;
            }
        }
        if (start + 1 == end) {
            vis[start][end] = 1;
            return true;
        }

        for (int i = start; i < end; i++) {

            bool left = solve(nums, start, i, m, vis, 0);

            bool right = solve(nums, i + 1, end, m, vis, 0);
            if (left && right) {
                vis[start][end] = 1;
                return true;
            }
        }
        vis[start][end] = 0;
        return false;
    }

public:
    bool canSplitArray(vector<int>& nums, int m) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        vector<vector<int>> vis(nums.size(), vector<int>(nums.size(), -1));
        return solve(nums, 0, nums.size() - 1, m, vis);
    }
};