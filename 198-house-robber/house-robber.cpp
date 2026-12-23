class Solution {
public:
    // int ans= INT_MIN;
    int solve(vector<int>& nums, int index) {

        if (index < nums.size())
            return max(nums[index] + solve(nums, index + 2),
                       solve(nums, index + 1));
        return 0;
    }

    int rob(vector<int>& nums) {
        // have choice should i include or not so in ech step max ans
        int n = nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0], nums[1]);
        vector<int> dp(n+1,-1);
        int prev = nums[0];
        int current = max(nums[0], nums[1]);
    
        for(int i=2;i<n;i++){
            int temp = max(current, nums[i]+prev);
            prev = current;
            current = temp;
        }
       return current;
        
    }
};