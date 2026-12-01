class Solution {

    int solve(string word, int start, int n, vector<int>& memo) {
        if (start >= n)
            return 0;
        if (memo[start] != -1)
            return memo[start];
        int end = start + 3;
        int ans = solve(word, start + 1, n, memo);
        // cout<<start<<" "<<end<< " "<<n<<endl;
        for (int i = end; i < n; i++) {
            if (word[i] == word[start]) {
                // this is one of the answer
                // we need to save it
                ans = max(ans, 1 + solve(word, i + 1, n, memo));
                memo[start] = ans;
                return ans;
            }
        }
        memo[start] = ans;
        return ans;
    }

public:
    int maxSubstrings(string word) {
        int n = word.size();

        vector<int> dp(n + 1, 0);

        for (int start = n - 1; start >= 0; start--) {
            dp[start] = dp[start + 1];

            for (int i = start + 3; i < n; i++) {
                if (word[i] == word[start]) {
                    dp[start] = max(dp[start], 1 + dp[i + 1]);
                    break;
                }
            }
        }

        return dp[0];
    }
};