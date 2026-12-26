class Solution {
public:

// should have prev element 
// only 2 condition what it return 
// if i take it 
// id not take it
// whatever return max return that
// when edge case reach we just return the length 


    int solve(vector<int>& nums,  vector<vector<int>>& dp, int index = 0, int prevElementIndex = -1) {
        if(index>=nums.size()) return 0;
        if(dp[index][prevElementIndex+1] != -1)return dp[index][prevElementIndex+1];
        // we take should value greter than prevone
        int take = 0;
        if( prevElementIndex<0||nums[prevElementIndex]<nums[index]) {
            // we take it 
            take = 1+ solve(nums,dp,index+1,index);
        }
        int notTakeIt = solve(nums,dp, index+1,prevElementIndex);

        return dp[index][prevElementIndex+1] = max(take, notTakeIt);
    }
    int lengthOfLIS(vector<int>& nums){

        vector<vector<int>>dp(nums.size(), vector<int>(nums.size(),-1));
        return solve(nums, dp, 0, -1);

    }
};