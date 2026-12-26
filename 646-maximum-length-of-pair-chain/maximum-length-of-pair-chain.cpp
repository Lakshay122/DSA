class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        vector<int> dp(pairs.size(),1);
        sort(pairs.begin(), pairs.end());
        int ans = 1;
        for(int i=1;i<pairs.size();i++){
            for(int j=0;j<i;j++){
             // then i take it 
              if(pairs[j][1]<pairs[i][0]) {
                dp[i] = max(dp[i], dp[j]+1);
                ans = max(ans, dp[i]);


              }
            }
        }
        return ans;
    }
};